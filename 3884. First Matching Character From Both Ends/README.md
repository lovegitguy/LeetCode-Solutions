# First Matching Index

## Problem
Given a string `s`, find the first index `i` where the character at index `i` matches the character at the corresponding position from the end of the string (`n - i - 1`). Return the index if a match is found; otherwise, return `-1`.

## Approach
1. Calculate the length of the string.
2. Iterate through the string from left to right.
3. For each index `i`, compare `s[i]` with `s[n-i-1]`.
4. If both characters match, return the current index immediately.
5. If no matching characters are found, return `-1`.

## C++ Solution
```cpp
class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.length();

        for (int i = 0; i < s.size(); i++) {
            if (s[i] == s[n-i-1]) {
                return i;
            }
        }

        return -1;
    }
};
```

## Example
**Input:** `s = "abcda"`

**Output:** `0`

**Explanation:** At index `0`, `s[0] = 'a'` and `s[4] = 'a'`. Since they match, return `0`.

## Complexity Analysis
- **Time Complexity:** O(n) — In the worst case, every character is checked.
- **Space Complexity:** O(1) — Only a constant amount of extra space is used.
