## 441. Arranging Coins

### Problem Summary
Given `n` coins, build a staircase where row `i` has `i` coins (1, 2, 3, ...). The last row may be incomplete. Return the total number of complete rows.

### Intuition & Derivation
The sum of the first `k` rows is an arithmetic series:

$$\frac{k(k + 1)}{2} \le n$$

Multiply both sides by 2 and complete the square:

$$k^2 + k - 2n \le 0$$

$$k = \left\lfloor \frac{\sqrt{8n + 1} - 1}{2} \right\rfloor$$

### Examples
- `n = 5` → rows are `1`, `2`, and incomplete `2` → **Output:** `2`
- `n = 8` → rows are `1`, `2`, `3`, and incomplete `2` → **Output:** `3`

### C++ Solution (Math)
```cpp
class Solution {
public:
    int arrangeCoins(long long n) {
        return static_cast<int>((sqrt(8.0 * n + 1.0) - 1.0) / 2.0);
    }
};
```

### Notes & Edge Cases
- **Overflow safety:** Using `8.0 * n + 1.0` with `long long` avoids 32-bit integer overflow near $2^{31} - 1$.
- **Floating-point precision:** Very large inputs can sit right on a rounding boundary; binary search on `k` is the exact alternative if needed.

### Complexity
- **Time Complexity:** $O(1)$
- **Space Complexity:** $O(1)$