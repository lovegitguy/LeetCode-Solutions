# 507. Perfect Number

## Problem
A perfect number is a positive integer that is equal to the sum of its positive divisors, excluding itself.

For example:

`28 = 1 + 2 + 4 + 7 + 14`

Since the sum of its proper divisors equals 28, it is a perfect number.

## Approach: Brute Force

1. Initialize a variable `sum = 0`.
2. Iterate through all integers from `1` to `num - 1`.
3. Check whether the current integer divides `num` completely using the modulo operator (`%`).
4. If it is a divisor, add it to `sum`.
5. Finally, compare `sum` with `num`.
   - If both are equal, return `true`.
   - Otherwise, return `false`.

## Complexity Analysis

- **Time Complexity:** O(n)
  - We iterate through every integer from `1` to `num - 1`.

- **Space Complexity:** O(1)
  - Only one additional variable is used.

## Key Concepts
- Loops
- Conditional Statements
- Modulo Operator
- Divisibility
- Number Theory