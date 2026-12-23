# 2262. Total Appeal of A String

## Problem Explanation

The appeal of a string is defined as the number of distinct characters present in that string.

Given a string `s`, we need to calculate the sum of the appeal of every possible substring of `s`.

For example:

**Input:**
```cpp
s = "abbca"
```

**Output:**
```cpp
28
```

The appeal of each substring is determined by counting its distinct characters. We need to sum these values across all possible substrings.

## Approach: Dynamic Programming + Last Seen Index

### Intuition

A brute-force approach would generate every possible substring and count its distinct characters. However, this would be inefficient because there are \(O(n^2)\) substrings, and calculating the distinct characters separately for each substring would require additional work.

Instead, we can calculate the contribution of each character when extending substrings.

The key observation is:

**When we append a character to existing substrings, it increases their appeal only if that character was not already present in those substrings.**

We maintain two important variables:

- `lastSeen`: An array that stores the most recent index at which each character appeared.
- `dp`: The sum of the appeals of all substrings ending at the current index.
- `ans`: The total appeal of all substrings processed so far.

### Algorithm

1. Initialize `lastSeen` with `-1` for all 26 lowercase English letters. This indicates that no character has appeared yet.
2. Initialize `dp = 0` and `ans = 0`.
3. Traverse the string from left to right.
4. For every character at index `i`:
   - Calculate its alphabet index using `s[i] - 'a'`.
   - Update `dp` by adding `i - lastSeen[c]`.
   - Add the updated `dp` to `ans`.
   - Update `lastSeen[c]` to the current index.
5. Return `ans`.


## C++ Solution

```cpp
class Solution {
 public:
  long long appealSum(string s) {
    long ans = 0;
    int dp = 0;
    vector<int> lastSeen(26, -1);

    for (int i = 0; i < s.length(); ++i) {
      const int c = s[i] - 'a';
      dp += i - lastSeen[c];
      ans += dp;
      lastSeen[c] = i;
    }

    return ans;
  }
};
```

## Complexity Analysis

Let \(n\) be the length of the input string.

**Time Complexity: \(O(n)\)**

- We traverse the string exactly once.
- Each iteration performs constant-time operations.
- Updating and accessing `lastSeen` takes \(O(1)\).

Therefore, the overall time complexity is \(O(n)\).

**Space Complexity: \(O(1)\)**

- We use a fixed-size array of 26 elements.
- Only a constant number of additional variables are maintained.

Therefore, the auxiliary space complexity is \(O(1)\).

## Edge Cases

1. **Single character:** `"a"` — Only one substring exists, with an appeal of 1.
2. **All characters identical:** `"aaaa"` — Every substring has an appeal of 1.
3. **All characters distinct:** `"abc"` — Every newly extended substring introduces another distinct character.
4. **Repeated characters:** `"abbca"` — Previously encountered characters must be handled using their most recent occurrence.

## Key Takeaway

This problem demonstrates how tracking the last occurrence of characters can eliminate the need to explicitly generate substrings.

Instead of calculating the appeal of every substring independently, we calculate how much each newly processed character contributes to all substrings ending at its position.

The main concept is **contribution-based dynamic programming using last-seen indices**.