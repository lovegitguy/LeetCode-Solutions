# 929. Unique Email Addresses

## Problem
Given a list of email addresses, return the number of unique addresses after applying the following normalization rules:

- Ignore all periods (`.`) in the local name.
- Ignore everything after the first plus sign (`+`) in the local name.
- The domain name remains unchanged.

## Approach
- Use an `unordered_set` to store normalized email addresses.
- Iterate through every email.
- Find the position of `@` to separate the local name from the domain.
- Process the local name character by character:
  - Stop processing when `+` is encountered.
  - Ignore periods (`.`).
  - Append all other characters to the cleaned local name.
- Append the original domain using `substr(atPos)`.
- Insert the normalized email into the set.
- Return the set's size because it automatically stores only unique elements.

## C++ Solution
```cpp
class Solution {
public:
    int numUniqueEmails(vector<string>& emails) {
        unordered_set<string> uniqueEmails;

        for (const string& email : emails) {
            string cleanLocal;

            int atPos = email.find('@');

            for (int i = 0; i < atPos; ++i) {
                if (email[i] == '+') {
                    break;
                }

                if (email[i] != '.') {
                    cleanLocal += email[i];
                }
            }

            string normalized = cleanLocal + email.substr(atPos);
            uniqueEmails.insert(normalized);
        }

        return uniqueEmails.size();
    }
};
```

## Example
Input:
```text
emails = [
    "test.email+alex@leetcode.com",
    "test.e.mail+bob@leetcode.com",
    "testemail@leetcode.com"
]
```

Output:
```text
1
```

Explanation: All three addresses normalize to `testemail@leetcode.com`.

## Complexity Analysis
Let \(n\) be the number of emails and \(L\) be the maximum email length.

- **Time Complexity:** \(O(nL)\) average — Each email is processed character by character, and set insertion takes average constant time with respect to the number of stored entries, excluding string hashing costs.
- **Space Complexity:** \(O(nL)\) — To store the normalized email addresses in the unordered set.