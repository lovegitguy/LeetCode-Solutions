# 1037. Valid Boomerang

- **Platform:** [LeetCode](https://leetcode.com/problems/valid-boomerang/)
- **Difficulty:** Easy
- **Topics:** Array, Math, Geometry
- **Status:** Accepted (`0 ms` — Beats `100.00%`, `12.52 MB` — Beats `38.36%`, `206 / 206` testcases passed)

## Problem Summary

Given an array `points` where `points[i] = [xi, yi]` represents a point on the X-Y plane, return `true` if these points form a **boomerang**—meaning all three points are distinct and not in a straight line.

### Examples

- **Example 1:** `points = [[1,1],[2,3],[3,2]]` -> `true`
- **Example 2:** `points = [[1,1],[2,2],[3,3]]` -> `false`

### Constraints

- `points.length == 3`
- `points[i].length == 2`
- `0 <= xi, yi <= 100`

## Approach: Slope Cross-Multiplication

Three points form a boomerang if and only if they are non-collinear (triangle with non-zero area). Comparing slopes via division `(y2 - y1) / (x2 - x1)` risks division-by-zero on vertical lines and floating-point precision loss, so compare cross-multiplied differences instead:

- Segment 1 (`points[0] -> points[1]`): `dx1 = x2 - x1`, `dy1 = y2 - y1`
- Segment 2 (`points[1] -> points[2]`): `dx2 = x3 - x2`, `dy2 = y3 - y2`

Return `true` when `dx1 * dy2 != dy1 * dx2`.

## C++ Solution

```cpp
class Solution {
public:
    bool isBoomerang(vector<vector<int>>& points) {
        return (points[1][0] - points[0][0]) * (points[2][1] - points[1][1]) !=
               (points[1][1] - points[0][1]) * (points[2][0] - points[1][0]);
    }
};

## Notes & Edge Cases

- **Collinearity & area check:** Three points form a valid boomerang iff they are all distinct and non-collinear (triangle with non-zero area).
- **Duplicate points:** If any two points are equal, one difference vector is `(0, 0)`, making both sides `0` and returning `false`.
- **Vertical lines & division by zero:** Cross-multiplication avoids `(y2 - y1) / (x2 - x1)` division-by-zero errors.
- **Floating-point precision:** Avoids rounding bugs from slope division or distance-sum checks (`d1 + d2 == d3`).
- **Integer overflow:** Safe in `int` under `0 <= xi, yi <= 100`. For larger coordinate ranges, cast differences to `long long` before multiplying.
