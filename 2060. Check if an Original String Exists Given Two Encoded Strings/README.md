# 2060. Check if an Original String Exists Given Two Encoded Strings

## Problem

Given two encoded strings `s1` and `s2`, determine whether they could represent the same original string.

The encoding allows digits to represent the length of a sequence of wildcard characters. Consecutive digits can be split into different numbers, and each number represents a possible sequence length.

Return `true` if both encoded strings can represent the same original string; otherwise, return `false`.

## Approach: Dynamic Programming + DFS + Memoization

We use Depth-First Search (DFS) with memoization to explore possible interpretations of both encoded strings.

Instead of constructing the original strings, we maintain a variable `paddingDiff` that tracks the difference between the number of unmatched wildcard characters represented by the two strings.

### Logic

1. Create a 3D memoization structure using `unordered_map` to store previously computed states.
2. Maintain three parameters:
   - `i`: Current index in `s1`.
   - `j`: Current index in `s2`.
   - `paddingDiff`: Difference between the remaining wildcard characters represented by both strings.
3. If the current character in `s1` is a digit:
   - Find the consecutive digit sequence.
   - Generate all valid interpretations using `getNums()`.
   - Add each possible number to `paddingDiff` and recursively explore.
4. If the current character in `s2` is a digit:
   - Generate its possible numerical interpretations.
   - Subtract each possible number from `paddingDiff` and recursively explore.
5. Handle unmatched wildcard characters:
   - If `paddingDiff > 0`, consume a character from `s2`.
   - If `paddingDiff < 0`, consume a character from `s1`.
6. When `paddingDiff == 0`, compare the current characters. If they match, advance both pointers.
7. If both strings are completely processed, return `true` only when `paddingDiff == 0`.

### Helper Functions

**`getNextLetterIndex()`**

Finds the index immediately after a consecutive sequence of digits.

**`getNums()`**

Generates all possible numerical interpretations of a consecutive digit sequence.

For example:
- `"12"` → `{12, 3}`
- `"123"` → `{123, 15, 24, 6}`

This handles the different ways consecutive digits can represent wildcard lengths.

## Complexity Analysis

Let `n` be the length of `s1` and `m` be the length of `s2`.

- **Time Complexity:** O(n × m × K), where K represents the number of possible `paddingDiff` states explored per pair of indices.
- **Space Complexity:** O(n × m × K) for the memoization structure and recursion stack.

## Key Concepts

- Depth-First Search (DFS)
- Dynamic Programming
- Memoization
- Recursive Backtracking
- State Space Exploration
- Hash Maps
- String Parsing