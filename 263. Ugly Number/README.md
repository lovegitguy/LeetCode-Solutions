# 263. Ugly Number

## Approach: Prime Factorization

An ugly number is a positive integer whose prime factors are limited to `2`, `3`, and `5`.

### Intuition

Instead of generating all prime factors, repeatedly divide the number by `2`, `3`, and `5` whenever they divide it completely.

After removing all these factors:
- If the remaining number is `1`, it is an ugly number.
- Otherwise, it contains another prime factor and is not ugly.

### Algorithm

1. If `n` is less than or equal to `0`, return `false`.
2. Iterate through the factors `2`, `3`, and `5`.
3. While the current number is divisible by a factor, divide it by that factor.
4. Return whether the remaining number equals `1`.

### Complexity Analysis

- **Time Complexity:** O(log n) — Each division reduces the number.
- **Space Complexity:** O(1) — Only constant extra space is used.

### Key Learning

Prime factorization can be performed efficiently by repeatedly dividing a number by its allowed prime factors.