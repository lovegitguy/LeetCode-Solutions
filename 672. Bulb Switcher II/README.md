# LeetCode 672 — Bulb Switcher II

## Problem

There are `n` bulbs numbered from 1 to `n`, and all bulbs are initially turned on.

There are four buttons, each performing a different operation:

1. **Button 1:** Flips every bulb.
2. **Button 2:** Flips bulbs with odd numbers.
3. **Button 3:** Flips bulbs with even numbers.
4. **Button 4:** Flips bulbs whose positions are of the form `3k + 1`.

You are given two integers:
- `n`: Number of bulbs.
- `m`: Number of button presses.

A button can be pressed multiple times, and the order of button presses matters only through their combined effect.

Return the number of different possible final configurations.

## C++ Solution

```cpp
class Solution {
 public:
  int flipLights(int n, int m) {
    n = min(n, 3);

    if (m == 0)
      return 1;

    if (m == 1)
      return vector{2, 3, 4}[n - 1];

    if (m == 2)
      return vector{2, 4, 7}[n - 1];

    return pow(2, n);
  }
};
```

## Complexity Analysis

- **Time Complexity:** `O(1)` — The algorithm performs a constant number of comparisons and operations.
- **Space Complexity:** `O(1)` — Only a constant amount of additional memory is used.

## Key Takeaways

- Mathematical observations can eliminate unnecessary brute-force exploration.
- Repeating patterns can help reduce a problem to a smaller number of relevant states.
- Case analysis is useful when input constraints produce a small number of distinct scenarios.
- The maximum number of configurations for three independent binary states is \(2^3 = 8\).

## Important Observation

The solution does not simulate individual button presses. Instead, it uses the mathematically derived number of reachable configurations for each possible combination of `n` and `m`.

This transforms a potentially complicated state-enumeration problem into a constant-time solution.