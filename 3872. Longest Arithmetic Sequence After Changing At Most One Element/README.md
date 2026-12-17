# Longest Arithmetic Subsequence After Changing at Most One Element

## Approach: Difference Array + Dynamic Programming

### Intuition

An arithmetic subarray is a contiguous sequence in which the difference between every pair of consecutive elements is constant.

Instead of directly comparing elements, we transform the array into a **difference array**.

For every index `i`:

`d[i] = nums[i] - nums[i - 1]`

If consecutive differences are equal, the corresponding elements form an arithmetic subarray.

Since we can change at most one element, we calculate the longest arithmetic subarray extending from both directions and consider the possibility of modifying an element to connect the two sides.

### Algorithm

**1. Build the Difference Array**

Calculate the difference between consecutive elements and store it in `d`.

**2. Calculate Left DP (`f`)**

`f[i]` stores the length of the longest arithmetic subarray ending at index `i`.

- Initialize the DP array with `2`.
- Set `f[0] = 1`.
- If `d[i] == d[i - 1]`, extend the previous arithmetic subarray.

**3. Calculate Right DP (`g`)**

`g[i]` stores the length of the longest arithmetic subarray starting at index `i`.

- Initialize the DP array with `2`.
- Set `g[n - 1] = 1`.
- Traverse from right to left.
- If `d[i + 1] == d[i + 2]`, extend the next arithmetic subarray.

**4. Calculate the Maximum Length**

For every index `i`, consider the following possibilities:

- Existing left arithmetic subarray.
- Existing right arithmetic subarray.
- Extending the left or right arithmetic subarray by modifying one element.
- Connecting both sides by modifying the current element.

**5. Connect Both Sides**

If we modify `nums[i]`, the new element must satisfy:

`nums[i] = (nums[i - 1] + nums[i + 1]) / 2`

Therefore, the difference must be even:

`diff % 2 == 0`

If this condition holds, calculate the common difference and check whether the arithmetic sequences on both sides can be extended.

Update the answer with the maximum possible length.

### Complexity Analysis

Let `n` be the size of the input array.

- **Time Complexity:** `O(n)` — Constructing the difference array, calculating both DP arrays, and evaluating every possible modification each take linear time.
- **Space Complexity:** `O(n)` — The difference array and two DP arrays require linear auxiliary space.

### Key Takeaway

The difference array transforms arithmetic subarray problems into comparisons between consecutive differences.

Using two directional DP arrays allows us to efficiently determine how far an arithmetic sequence can extend from either side. Considering a single modification lets us potentially connect two otherwise separate arithmetic sequences.