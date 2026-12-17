# Valid Perfect Square

## Approach: Binary Search

### Intuition

A perfect square is an integer that can be expressed as the product of another integer multiplied by itself.

For example:
- `16 = 4 × 4`
- `25 = 5 × 5`
- `36 = 6 × 6`

Instead of checking every integer from `1` to `num`, we use **Binary Search** to efficiently find the square root.

If the middle value is too large, we search the left half. Otherwise, we search the right half.

### Algorithm

1. Initialize two pointers:
   - `l = 1`
   - `r = num`

2. While `l < r`:
   - Calculate the middle value: `m = (l + r) / 2`.
   - If `m >= num / m`, move the right pointer to `m`.
   - Otherwise, move the left pointer to `m + 1`.

3. Once the loop terminates, `l` represents the smallest integer whose square is greater than or equal to `num`.

4. Check whether `l * l == num`.
   - If true, return `true`.
   - Otherwise, return `false`.

### Complexity Analysis

Let `n` be the input number.

- **Time Complexity:** `O(log n)` — Binary Search reduces the search space by approximately half in every iteration.
- **Space Complexity:** `O(1)` — Only a constant amount of extra memory is used.

### Key Takeaway

Binary Search can solve problems beyond searching for an element in an array. It can also be applied to finding integer square roots and other problems involving a monotonic search space.

Using `long` helps prevent integer overflow during multiplication and midpoint calculations.