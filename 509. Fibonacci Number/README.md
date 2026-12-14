# 509. Fibonacci Number

## Approach: Iterative Dynamic Programming (Space Optimized)

The solution calculates the nth Fibonacci number using an iterative approach while maintaining only the previous two values.

### Intuition

The Fibonacci sequence follows the recurrence relation:

`F(n) = F(n-1) + F(n-2)`

Since each number depends only on the previous two numbers, storing the entire sequence is unnecessary.

We can optimize space by maintaining two variables.

### Algorithm

1. If `n <= 1`, return `n` because the first two Fibonacci numbers are `0` and `1`.
2. Initialize:
   - `prev2 = 0`
   - `prev1 = 1`
3. Iterate from `2` to `n`:
   - Calculate `current = prev1 + prev2`.
   - Update `prev2 = prev1`.
   - Update `prev1 = current`.
4. Return `prev1`.

### Complexity Analysis

- **Time Complexity:** O(n), since we iterate from `2` to `n`.
- **Space Complexity:** O(1), since we use only three variables regardless of `n`.

### Key Concepts

- Dynamic Programming
- Fibonacci Sequence
- Iterative Approach
- Space Optimization
- Recurrence Relations