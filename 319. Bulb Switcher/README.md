# Bulb Switcher

## Problem
There are `n` bulbs arranged in a row, initially turned off. You perform `n` rounds of toggling:

- In the first round, toggle every bulb.
- In the second round, toggle every second bulb.
- In the third round, toggle every third bulb.
- Continue until the nth round, where only the nth bulb is toggled.

Return the number of bulbs that remain turned on after all rounds.

## Approach: Mathematical Observation (Perfect Squares)

### Key Observation
A bulb is toggled once for every divisor of its position.

For example, consider bulb at position `12`.

Its divisors are:
`1, 2, 3, 4, 6, 12`

Therefore, bulb 12 is toggled 6 times.

Since bulbs start turned off:
- An even number of toggles means the bulb ends up OFF.
- An odd number of toggles means the bulb ends up ON.

### Why Perfect Squares?

Most numbers have divisors that occur in pairs.

For example, the divisors of 12 form these pairs:

`(1, 12), (2, 6), (3, 4)`

However, perfect squares have one divisor that pairs with itself.

For example, the divisors of 16 are:

`1, 2, 4, 8, 16`

Here, 4 is paired with itself because:

`4 × 4 = 16`

This gives perfect squares an odd number of divisors.

Therefore, **only bulbs positioned at perfect square numbers remain ON.**

The number of perfect squares less than or equal to `n` is:

`floor(sqrt(n))`

### Algorithm
1. If `n` is less than or equal to zero, return 0.
2. Calculate the square root of `n`.
3. Convert the result to an integer to obtain its floor.
4. Return the result.

## C++ Solution

```cpp
class Solution {
public:
    int bulbSwitch(int n) {
        if(n <= 0) return 0;
        return static_cast<int>(sqrt(n));
    }
};
```

## Complexity Analysis

- **Time Complexity:** O(1) — A single square root calculation is performed.
- **Space Complexity:** O(1) — No additional data structures are used.

## Key Takeaway
The important insight is recognizing that a bulb's final state depends on the parity of its number of divisors. Perfect squares have an odd number of divisors, which leads to an O(1) mathematical solution instead of simulating all toggling rounds.