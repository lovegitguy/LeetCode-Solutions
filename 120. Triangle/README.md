# LeetCode 120 — Triangle

## Problem
Given a triangular array, find the minimum path sum from the top to the bottom.

At each position, you can move to either:
- The element directly below.
- The element diagonally below to the right.

The goal is to find the minimum possible sum of a path starting at the top and ending at the bottom.

## Approach: Bottom-Up Dynamic Programming

### Intuition

Instead of calculating every possible path from the top to the bottom, we can solve the problem in reverse.

We start from the second-last row and move upwards.

For every element, we calculate the minimum path sum by choosing the smaller of its two possible children.

The recurrence relation is:

\[
dp[i][j] = triangle[i][j] +
\min(dp[i+1][j],dp[i+1][j+1])
\]

Here:
- `triangle[i][j]` is the current element.
- `dp[i+1][j]` represents the minimum path sum through the child directly below.
- `dp[i+1][j+1]` represents the minimum path sum through the diagonal child.

### Algorithm

1. Start from the second-last row using `triangle.size() - 2`.
2. Traverse each row from bottom to top.
3. For every element, compare its two children.
4. Add the smaller child's value to the current element.
5. Continue until reaching the first row.
6. Return `triangle[0][0]`, which now contains the minimum path sum.

### C++ Solution

```cpp
class Solution {
 public:
  int minimumTotal(vector<vector<int>>& triangle) {
    for (int i = triangle.size() - 2; i >= 0; --i)
      for (int j = 0; j <= i; ++j)
        triangle[i][j] += min(triangle[i + 1][j], triangle[i + 1][j + 1]);

    return triangle[0][0];
  }
};
```

### Complexity Analysis

- **Time Complexity:** `O(n²)` — Every element in the triangular array is visited exactly once.
- **Space Complexity:** `O(1)` auxiliary space — The existing triangle is modified directly without creating another DP array.

### Key Takeaways

- Bottom-up DP can eliminate the need to explore every possible path.
- Choosing the minimum of two child states gives an optimal result.
- Modifying the input array allows space optimization.
- The final answer is stored at the top of the triangle.

**Note:** This solution modifies the original triangle because it uses the input array to store intermediate DP results.