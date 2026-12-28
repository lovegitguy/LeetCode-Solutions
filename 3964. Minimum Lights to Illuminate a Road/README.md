# 3964. Minimum Lights to Illuminate a Road

## Problem Summary

Given an integer array `lights` of length `n` representing positions `0` through `n - 1` on a road:
- Each existing bulb with `lights[i] = v > 0` illuminates `[max(0, i - v), min(n - 1, i + v)]` inclusive.
- Positions with `lights[i] = 0` have no working bulb.
- You can install additional bulbs at any position `j`, each illuminating `[max(0, j - 1), min(n - 1, j + 1)]` inclusive (a span of up to 3 positions).

Return the **minimum number of additional bulbs** required so every position on the road is visible.

## Approach

1. **Difference Array (Coverage Pass):** Create a difference array `diff` of size `n + 1`. For every `lights[i] > 0`, increment `diff[max(0, i - v)]` and decrement `diff[min(n - 1, i + v) + 1]`.
2. **Gap Counting & Greedy Fill:** Sweep `i` from `0` to `n - 1` while accumulating `cover += diff[i]`.
   - Whenever `cover == 0`, increment the current dark `gap`.
   - When `cover > 0` (or at the end of the road), each additional bulb covers at most `3` adjacent dark positions, so add `(gap + 2) / 3` (integer ceiling of `gap / 3`) to `total` and reset `gap = 0`.

## C++ Implementation

```cpp
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; i++) {
            int v = lights[i];
            if (v > 0) {
                diff[max(0, i - v)]++;
                diff[min(n - 1, i + v) + 1]--;
            }
        }

        int cover = 0, gap = 0, total = 0;
        for (int i = 0; i < n; i++) {
            cover += diff[i];
            if (cover == 0) {
                gap++;
            } else {
                total += (gap + 2) / 3;
                gap = 0;
            }
        }

        return total + (gap + 2) / 3;
    }
};
```

## Complexity

- **Time Complexity:** `O(n)` — single pass to build the difference array and one pass to compute coverage and gaps.
- **Space Complexity:** `O(n)` — for the `diff` array of size `n + 1`.

