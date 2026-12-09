# 2301. Match Substring After Replacement

## Problem
Given two strings `s` and `sub`, and a list of character mappings, determine whether `sub` can match any substring of `s` after replacing characters according to the given mappings.

A character can always match itself. A mapping from character `a` to character `b` means that `a` can be replaced with `b`.

## Approach: Character Mapping + Brute Force

### Intuition
We need to check whether there exists a substring of `s` that matches `sub`, allowing character replacements based on the provided mappings.

Instead of performing actual replacements, we use a 2D boolean array to record which characters can match each other.

### Algorithm
1. Get the lengths of `s` and `sub`.
2. If `sub` is longer than `s`, return `false`.
3. Create a `128 × 128` boolean array called `canMap`.
4. Initialize every character to match itself.
5. Process the mappings and mark the allowed character replacements.
6. Iterate through every possible starting position in `s`.
7. For each position, compare characters of `sub` with the corresponding characters in `s` using `canMap`.
8. If every character matches, return `true`.
9. If no valid substring is found, return `false`.

## Complexity Analysis

Let:
- `n` = length of string `s`
- `m` = length of string `sub`
- `k` = number of mappings

**Time Complexity:** `O(128² + k + (n - m + 1) × m)`

The mapping table initialization takes constant time because its size is fixed. Each possible substring is checked character by character.

**Space Complexity:** `O(128²)` = `O(1)`

The mapping table has a fixed size, independent of the input length.

## Key Concepts
- Character Mapping
- 2D Boolean Array
- Brute Force
- String Matching