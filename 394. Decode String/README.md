# 394. Decode String

## Problem
Given an encoded string containing patterns like `k[encoded_string]`, decode it by repeating the string inside the brackets exactly `k` times.

The encoding may contain nested patterns.

## Approach: Stack

Use a stack to handle nested expressions.

1. Maintain `currentString` to build the currently decoded substring.
2. Maintain `repeatCount` to calculate the repetition multiplier. Handle multi-digit numbers using `repeatCount = repeatCount * 10 + digit`.
3. When encountering `[`, push the current string and repetition count onto the stack, then reset both variables.
4. When encountering `]`, pop the previous string and repetition count.
5. Repeat the current decoded substring the required number of times and append it to the previous string.
6. Return the final decoded string.

## Key Concept
A stack is useful for handling nested structures because the most recently opened bracket must be processed first.

## C++ Solution

```cpp
class Solution {
public:
    string decodeString(string s) {
        stack<pair<string, int>> stk;
        string currentString = "";
        int repeatCount = 0;

        for (char c : s) {
            if (isdigit(c)) {
                repeatCount = repeatCount * 10 + (c - '0');
            } else if (isalpha(c)) {
                currentString += c;
            } else if (c == '[') {
                stk.push({currentString, repeatCount});
                currentString = "";
                repeatCount = 0;
            } else if (c == ']') {
                auto [previousString, previousRepeatCount] = stk.top();
                stk.pop();

                string repeatedString = "";
                for (int i = 0; i < previousRepeatCount; i++) {
                    repeatedString += currentString;
                }

                currentString = previousString + repeatedString;
            }
        }

        return currentString;
    }
};
```

## Example

**Input:**
```text
s = "3[a2[c]]"
```

**Output:**
```text
accaccacc
```

**Explanation:**

- `2[c]` becomes `cc`.
- `a2[c]` becomes `acc`.
- `3[acc]` becomes `accaccacc`.

## Complexity Analysis

Let `N` be the encoded string length and `D` be the total number of characters constructed during decoding.

- **Time Complexity:** O(N + D), accounting for string construction and repetition.
- **Space Complexity:** O(N + D), including the stack and intermediate/final strings.