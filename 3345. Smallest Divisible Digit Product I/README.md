# 3345. Smallest Divisible Digit Product I

- **Platform:** LeetCode ([Problem Link](https://leetcode.com/problems/smallest-divisible-digit-product-i/?envType=daily-question&envId=2026-12-31))
- **Difficulty:** Easy
- **Topics:** Math, Enumeration

## Problem Summary

Given two integers `n` (`1 <= n <= 100`) and `t` (`1 <= t <= 10`), return the smallest integer greater than or equal to `n` whose digit product is divisible by `t`.

## Approach (Brute-Force Enumeration)

1. Iterate `num` starting from `n` up to `n + 9` (`num < n + 10`).
2. Compute the product of the digits of `num` using modulo (`% 10`) and division (`/ 10`).
3. If `prod % t == 0`, return `num`.
4. Fallback return `n` (guaranteed to be found within 10 consecutive numbers in practice since any multiple of 10 has digit product `0`).

## Solution (C++)

```cpp
class Solution {
public:
    int smallestNumber(int n, int t) {
        for (int num = n; num < n + 10; ++num) {
            int prod = 1;
            for (int x = num; x > 0; x /= 10) {
                prod *= x % 10;
            }
            if (prod % t == 0) {
                return num;
            }
        }
        return n;
    }
};
```

## Complexity

- **Time Complexity:** `O(log10(n))` — checks at most 10 numbers, and each number takes `O(log10(num))` digit operations.
- **Space Complexity:** `O(1)` — uses only constant extra space.