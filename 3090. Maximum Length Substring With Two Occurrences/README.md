# Maximum Length Substring With Two Occurrences

## Problem
Given a string `s`, find the maximum length of a substring in which each character appears at most twice.

## Approach
- Maintain a frequency array of size 26 to track lowercase English characters.
- Use two pointers, `l` and `r`, to represent the current window.
- Expand the window by moving `r` and incrementing the frequency of the current character.
- If the newly added character appears more than twice, shrink the window by moving `l` until the constraint is satisfied.
- Update the maximum window length after each expansion.

## Key Concepts
- Variable-Size Sliding Window
- Two Pointers
- Frequency Counting

## C++ Solution

```cpp
class Solution {
public:
    int maximumLengthSubstring(string s) {
        int ans = 0;
        vector<int> count(26);

        for (int l = 0, r = 0; r < s.length(); ++r) {
            ++count[s[r] - 'a'];

            while (count[s[r] - 'a'] > 2) {
                --count[s[l] - 'a'];
                ++l;
            }

            ans = max(ans, r - l + 1);
        }

        return ans;
    }
};
```

## Complexity Analysis
- **Time Complexity:** O(N), where N is the length of the string. Each pointer moves at most N times.
- **Space Complexity:** O(1), since the frequency array always contains 26 elements.

