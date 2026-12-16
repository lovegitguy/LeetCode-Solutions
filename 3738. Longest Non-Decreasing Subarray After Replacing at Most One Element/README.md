# Longest Non-Decreasing Subarray After Replacing at Most One Element

## Approach: Dynamic Programming (Prefix and Suffix Arrays)

### Intuition

We need to find the length of the longest non-decreasing contiguous subarray after modifying at most one element.

A non-decreasing subarray satisfies:

`nums[i] <= nums[i + 1]`

Instead of trying every possible replacement, we use two arrays to store the lengths of non-decreasing subarrays ending at and starting from each index.

### Algorithm

**1. Build the `left` array**

- `left[i]` stores the length of the longest non-decreasing subarray ending at index `i`.
- If `nums[i] >= nums[i - 1]`, extend the previous subarray.
- Otherwise, the length remains `1`.

**2. Build the `right` array**

- `right[i]` stores the length of the longest non-decreasing subarray starting at index `i`.
- Traverse from right to left.
- If `nums[i] <= nums[i + 1]`, extend the next subarray.
- Otherwise, the length remains `1`.

**3. Calculate the maximum length**

First, initialize the answer with the maximum value in `left`, representing the longest non-decreasing subarray without modification.

Then, consider replacing each element at index `i`.

Define:
- `a = left[i - 1]`: Length of the non-decreasing subarray on the left.
- `b = right[i + 1]`: Length of the non-decreasing subarray on the right.

There are two cases:

- **Case 1: Both neighboring elements exist and cannot be connected.**

  If `nums[i - 1] > nums[i + 1]`, replacing `nums[i]` cannot connect both sides into one non-decreasing subarray.

  Therefore, consider the left and right extensions independently.

- **Case 2: Both sides can be connected or one side is missing.**

  We can choose a replacement value that connects the left and right portions, extending the resulting subarray by one element.

  The resulting length is:

  `a + b + 1`

Finally, return the maximum length found.

### Complexity Analysis

Let `n` be the size of the input array.

- **Time Complexity:** `O(n)`
  - Building the `left` array takes `O(n)`.
  - Building the `right` array takes `O(n)`.
  - Evaluating every possible replacement takes `O(n)`.

- **Space Complexity:** `O(n)`
  - Two auxiliary arrays, `left` and `right`, each require `O(n)` space.

### Key Takeaway

Precomputing prefix and suffix information allows us to evaluate every possible modification in constant time per index.

This avoids repeatedly checking subarrays and achieves an overall linear-time solution.