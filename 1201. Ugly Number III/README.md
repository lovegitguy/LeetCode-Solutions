# 1201. Ugly Number III

## Problem
Given four integers `n`, `a`, `b`, and `c`, find the `n`th positive integer that is divisible by at least one of `a`, `b`, or `c`.

## Approach: Binary Search on Answer + Inclusion-Exclusion Principle

Instead of generating ugly numbers one by one, we use binary search to find the smallest number that has at least `n` valid multiples.

### 1. Binary Search
- Set the search range from `1` to `2 * 10^9`.
- Calculate `mid` and count how many valid numbers exist from `1` to `mid`.
- If the count is less than `n`, search the right half.
- Otherwise, search the left half, including `mid`.

### 2. Inclusion-Exclusion Principle

To count numbers divisible by at least one of `a`, `b`, or `c`, we use:

- Multiples of `a`: `mid / a`
- Multiples of `b`: `mid / b`
- Multiples of `c`: `mid / c`

However, numbers divisible by two values get counted twice, so subtract their common multiples using LCM.

Finally, numbers divisible by all three values have been subtracted too many times, so add them back.

**Formula:**

```cpp
count = (mid / a) + (mid / b) + (mid / c)
      - (mid / lcm(a, b))
      - (mid / lcm(b, c))
      - (mid / lcm(a, c))
      + (mid / lcm(lcm(a, b), c));
```

### 3. Optimization
- Use `long long` to prevent integer overflow during LCM and counting operations.
- Use `left + (right - left) / 2` to calculate the midpoint safely.
- Binary search continues until `left == right`, giving the smallest valid answer.

## C++ Solution

```cpp
using namespace std;

class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long la = a, lb = b, lc = c;

        long long ab = lcm(la, lb);
        long long bc = lcm(lb, lc);
        long long ac = lcm(la, lc);
        long long abc = lcm(ab, lc);

        long long left = 1, right = 2e9;

        while (left < right) {
            long long mid = left + (right - left) / 2;

            long long count = (mid / la) + (mid / lb) + (mid / lc)
                            - (mid / ab) - (mid / bc) - (mid / ac)
                            + (mid / abc);

            if (count < n) {
                left = mid + 1;
            } else {
                right = mid;
            }
        }

        return static_cast<int>(left);
    }
};
```

## Example

**Input:**
```text
n = 3, a = 2, b = 3, c = 5
```

**Valid numbers:**
```text
2, 3, 4, 5, 6, 8, 9, 10, ...
```

**Output:**
```text
4
```

The third number divisible by at least one of `2`, `3`, or `5` is `4`.

## Complexity Analysis

Let `M = 2 * 10^9` be the search space.

- **Time Complexity:** `O(log M)` — Each binary search iteration performs a constant number of arithmetic and LCM operations.
- **Space Complexity:** `O(1)` — Only a fixed number of variables are used.