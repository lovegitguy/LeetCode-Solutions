# 2088. Count Fertile Pyramids in a Land

## Approach: Dynamic Programming (Bottom-Up)

The solution uses dynamic programming to count both upright and inverted pyramids.

### Intuition

A pyramid can be extended from its center cell if the three cells directly below it (bottom-left, bottom, and bottom-right) can also form valid pyramids.

We maintain a DP matrix `f` where `f[i][j]` represents the maximum height of a pyramid having `(i, j)` as its apex.

### Algorithm

**1. Count Upright Pyramids**

- Traverse the grid from bottom to top.
- If the current cell contains `0`, set `f[i][j] = -1`.
- Boundary cells cannot form pyramids of height greater than one, so set their DP value to `0`.
- Otherwise, calculate:

  `f[i][j] = min(f[i+1][j-1], f[i+1][j], f[i+1][j+1]) + 1`

- Add the resulting value to `ans`.

**2. Count Inverted Pyramids**

- Traverse the grid from top to bottom.
- Apply the same logic in the opposite direction.
- Calculate:

  `f[i][j] = min(f[i-1][j-1], f[i-1][j], f[i-1][j+1]) + 1`

- Add the resulting value to `ans`.

### Complexity Analysis

- **Time Complexity:** O(m × n), where `m` and `n` are the grid dimensions. We traverse the grid twice.
- **Space Complexity:** O(m × n) for the DP matrix.

### Key Concepts

- Dynamic Programming
- Bottom-Up DP
- Matrix Traversal
- State Transition