# 278. First Bad Version

## Problem Summary

Given `n` product versions `[1, 2, ..., n]` where every version after a bad version is also bad, find the **first bad version** while minimizing calls to the provided API:

```cpp
bool isBadVersion(int version);
```

### Examples

- **Example 1:** `n = 5`, `bad = 4` → Output: `4`
  - `isBadVersion(3)` → `false`
  - `isBadVersion(5)` → `true`
  - `isBadVersion(4)` → `true`
- **Example 2:** `n = 1`, `bad = 1` → Output: `1`

### Constraints

- `1 <= bad <= n <= 2^31 - 1`

## Approach

Because validity is monotonic (`false, false, ..., false, true, true, ..., true`), we can use **lower-bound binary search** over `[1, n]`:

1. Initialize `left = 1` and `right = n`.
2. While `left < right`:
   - Compute `mid = left + (right - left) / 2` to avoid 32-bit signed integer overflow from `(left + right) / 2`.
   - If `isBadVersion(mid)` is `true`, `mid` could be the answer, so set `right = mid`.
   - Otherwise, `mid` is good, so set `left = mid + 1`.
3. Return `left`.

## Solution (C++)

```cpp
// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int left = 1, right = n;
        while (left < right) {
            int mid = left + (right - left) / 2;
            if (isBadVersion(mid)) {
                right = mid;
            } else {
                left = mid + 1;
            }
        }
        return left;
    }
};
```

## Complexity Analysis

- **Time Complexity:** `O(log n)` — halves the search space on each iteration.
- **Space Complexity:** `O(1)` — uses only constant extra space.

## Key Takeaway

- Always compute `mid` with `left + (right - left) / 2` (or an unsigned/64-bit intermediate) when `n` can approach `2^31 - 1`.