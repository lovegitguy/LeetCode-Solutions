# Count Primes

## Approach: Sieve of Eratosthenes

### Intuition
The goal is to count all prime numbers strictly smaller than `n`.

A prime number is a number greater than 1 that has exactly two factors: 1 and itself.

Instead of checking every number individually for primality, we use the **Sieve of Eratosthenes**, an efficient algorithm that eliminates multiples of prime numbers.

### Algorithm

1. If `n <= 2`, return `0` because there are no prime numbers smaller than 2.
2. Create a boolean array `isPrime` of size `n`, initially marking every number as prime.
3. Mark `0` and `1` as non-prime.
4. Iterate from `2` while `i * i < n`.
5. If `i` is still marked as prime:
   - Start from `i * i`.
   - Mark all multiples of `i` as non-prime.
   - Increment by `i` to visit the next multiple.
6. Count all `true` values in the boolean array using `ranges::count()`.
7. Return the count.

### Why Start From i * i?

All multiples of `i` smaller than `i * i` have already been marked by smaller prime factors.

Therefore, starting from `i * i` avoids unnecessary operations.

### Complexity Analysis

- **Time Complexity:** O(n log log n) — The Sieve of Eratosthenes efficiently eliminates multiples of prime numbers.
- **Space Complexity:** O(n) — A boolean array of size `n` is used to track prime numbers.

### Key Concepts
- Prime Numbers
- Sieve of Eratosthenes
- Boolean Arrays
- Multiples and Factors
- STL `ranges::count()`