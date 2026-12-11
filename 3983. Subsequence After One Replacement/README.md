# 3983. Subsequence After One Replacement

## Problem
Given two strings `s` and `t`, determine whether `s` can become a subsequence of `t` after incrementing any character in `s` at most once.

A character can be incremented cyclically:
- `'a'` becomes `'b'`
- `'b'` becomes `'c'`
- ...
- `'z'` becomes `'a'`

## Approach: Greedy + Prefix and Suffix Matching

### 1. Initial Subsequence Check
First, check whether `s` is already a subsequence of `t` using two pointers.

If it is, return `true` immediately.

### 2. Prefix Matching
Build a `pre` array where `pre[i]` stores the position in `t` of the matched character before `s[i]`.

This helps determine whether the prefix before a particular character can be matched.

### 3. Suffix Matching
Build a `suf` array where `suf[i]` stores the position in `t` of the matched character after `s[i]`.

This helps determine whether the suffix after a particular character can be matched.

### 4. Final Check
For every character in `s`, check whether there is enough space between its matched prefix and suffix positions to accommodate the character after incrementing.

If:

`pre[i] != m && suf[i] != -1 && suf[i] - pre[i] >= 2`

return `true`.

Otherwise, return `false`.

## Complexity Analysis

- **Time Complexity:** O(n + m)
  - Initial subsequence check: O(m)
  - Prefix matching: O(n + m)
  - Suffix matching: O(n + m)
  - Final check: O(n)

- **Space Complexity:** O(n)
  - Two auxiliary arrays: `pre` and `suf`.

Where:
- `n` = length of `s`
- `m` = length of `t`

## Key Concepts
- Two Pointers
- Greedy Algorithm
- Prefix and Suffix Matching
- Array Traversal