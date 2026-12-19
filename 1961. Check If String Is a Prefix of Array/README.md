# 1961. Check If a String Is a Prefix of Array

## Problem

Given a string `s` and an array of strings `words`, determine whether `s` is a prefix of the array.

A string is considered a prefix of the array if it can be formed by concatenating the first `k` strings of the array, where `k >= 1`.

## Approach: String Concatenation

We can solve this problem by gradually concatenating the elements of the array and comparing the resulting string with the target string.

### Logic

1. Initialize an empty string called `word`.
2. Traverse the `words` array.
3. Append each element to `word`.
4. If `word` becomes equal to `s`, return `true`.
5. If the length of `word` becomes greater than or equal to the length of `s` without matching it, return `false`.
6. If the entire array is traversed without finding a match, return `false`.

### C++ Solution

```cpp
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string word = "";

        for (int i = 0; i < words.size(); i++) {
            word += words[i];

            if (s == word) {
                return true;
            }

            if (word.size() >= s.size()) {
                return false;
            }
        }

        return false;
    }
};
```

## Complexity Analysis

- **Time Complexity:** O(n + m) — Where `n` is the total number of characters processed and `m` is the length of the target string. String concatenation and comparison take time proportional to their lengths.
- **Space Complexity:** O(m) — The concatenated string stores at most `m` characters before the algorithm terminates.

## Key Learnings

- Using string concatenation to construct a target string.
- Understanding the prefix property of arrays.
- Comparing strings using the equality operator.
- Using `string.size()` to compare string lengths.
- Applying early termination to avoid unnecessary iterations.