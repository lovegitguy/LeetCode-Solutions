# 500. Keyboard Row

## Problem Summary

Given an array of strings `words`, return the words that can be typed using letters belonging to only one row of the American QWERTY keyboard (case-insensitive):

- **Row 1:** `qwertyuiop`
- **Row 2:** `asdfghjkl`
- **Row 3:** `zxcvbnm`

## Approach: Row Lookup Table

Map every English letter (both lowercase and uppercase) to its keyboard row index (`1`, `2`, or `3`) using a fixed lookup array of size `128` (or `256`):

1. Precompute `row[c]` for each character in the three keyboard rows.
2. For each `word` in `words`, record `targetRow = row[static_cast<unsigned char>(word[0])]`.
3. Scan the remaining characters in `word`. If any character has a different row, discard the word; otherwise, push it to the result vector.

## C++ Implementation

```cpp
class Solution {
public:
    vector<string> findWords(vector<string>& words) {
        int row[128] = {0};
        for (char c : string("qwertyuiopQWERTYUIOP")) row[static_cast<unsigned char>(c)] = 1;
        for (char c : string("asdfghjklASDFGHJKL")) row[static_cast<unsigned char>(c)] = 2;
        for (char c : string("zxcvbnmZXCVBNM")) row[static_cast<unsigned char>(c)] = 3;

        vector<string> ans;
        for (const string& word : words) {
            int target = row[static_cast<unsigned char>(word[0])];
            bool ok = true;
            for (size_t i = 1; i < word.size(); ++i) {
                if (row[static_cast<unsigned char>(word[i])] != target) {
                    ok = false;
                    break;
                }
            }
            if (ok) ans.push_back(word);
        }
        return ans;
    }
};
```

## Complexity Analysis

- **Time Complexity**: $O(S)$, where $S$ is the total number of characters across all strings in `words`. Building the lookup table takes $O(1)$ time, and each character is checked once.
- **Space Complexity**: $O(1)$ auxiliary space (ignoring the output vector `ans`). The `row` table has fixed size `128`.
