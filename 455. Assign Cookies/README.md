# 455. Assign Cookies

## Problem
Given two integer arrays:
- `g[i]` represents the greed factor of the `i-th` child.
- `s[j]` represents the size of the `j-th` cookie.

A child is content if they receive a cookie whose size is greater than or equal to their greed factor.

Each child can receive at most one cookie, and each cookie can be assigned to at most one child.

Return the maximum number of content children.

## Approach: Greedy + Two Pointers

1. Sort both arrays in ascending order.
2. Use two pointers:
   - `i` tracks the current child.
   - `j` tracks the current cookie.
3. If the current cookie can satisfy the current child (`s[j] >= g[i]`), assign it and increment `i`.
4. Always increment `j` to move to the next cookie.
5. Return `i`, which represents the number of content children.

### Why Greedy Works
By processing the smallest greed factor first and assigning the smallest sufficient cookie, we avoid wasting larger cookies on children who could be satisfied with smaller ones.

## Complexity Analysis

Let `n` be the number of children and `m` be the number of cookies.

- **Time Complexity:** `O(n log n + m log m)` for sorting, followed by `O(n + m)` for the two-pointer traversal.
- **Space Complexity:** `O(log n + log m)` auxiliary space for sorting, depending on the sorting implementation.

## Key Concepts
- Greedy Algorithm
- Sorting
- Two Pointers