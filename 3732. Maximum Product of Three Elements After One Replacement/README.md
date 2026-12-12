# 3732. Maximum Product of Three Elements After One Replacement
## Approach: Greedy (Finding Two Largest Absolute Values)

### Intuition
The goal is to find the maximum product by multiplying the two largest absolute values in the array and then multiplying their product by `100000`.

Instead of sorting the entire array, we can find the two largest absolute values in a single traversal.

### Algorithm
1. Initialize `max1` and `max2` to store the two largest absolute values.
2. Traverse the array.
3. Calculate the absolute value of each element using `abs()`.
4. If the current value is greater than `max1`:
   - Move `max1` into `max2`.
   - Update `max1` with the current value.
5. Otherwise, if the current value is greater than `max2`, update `max2`.
6. Return the product of the two largest values multiplied by `100000`.

### Complexity Analysis

- **Time Complexity:** O(n) — We traverse the array exactly once.
- **Space Complexity:** O(1) — Only two variables are used to maintain the maximum values.

### Key Concepts
- Greedy Approach
- Array Traversal
- Absolute Values
- Maintaining Two Maximum Elements
- Constant Space Optimization