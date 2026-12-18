# Minimum Cost to Split an Array

## Approach: Prefix Sum + Dynamic Programming

### Intuition

The problem requires dividing the array into contiguous subarrays while minimizing the total cost.

Instead of calculating the cost of every possible partition independently, we use **Prefix Sums and Dynamic Programming**.

Prefix sums allow us to calculate the sum of elements and costs over any range in constant time.

Dynamic Programming explores every possible ending position of the current partition and selects the minimum total cost.

### Algorithm

**1. Build Prefix Sum Arrays**

Create two prefix sum arrays:

- `prefixNums[i]`: Sum of elements in `nums` from index `0` to `i - 1`.
- `prefixCost[i]`: Sum of elements in `cost` from index `0` to `i - 1`.

Using `partial_sum()`, both arrays are calculated efficiently.

**2. Initialize the DP Array**

Create a DP array of size `n + 1`.

`dp[i]` represents the minimum cost of partitioning the suffix starting at index `i`.

Initialize all values to `LONG_MAX` and set:

`dp[n] = 0`

This represents the base case where no elements remain to be partitioned.

**3. Calculate Minimum Cost**

Traverse the array backward, starting from `n - 1`.

For every starting index `i`, try every possible ending index `j`.

The cost of choosing the current partition is:

`prefixNums[j + 1] * (prefixCost[j + 1] - prefixCost[i])`

The additional splitting cost is:

`k * (prefixCost[n] - prefixCost[i])`

Add the minimum cost of partitioning the remaining suffix:

`dp[j + 1]`

Therefore, the transition becomes:

`dp[i] = min(dp[i], partitionCost + splittingCost + dp[j + 1])`

**4. Return the Answer**

After evaluating all possible partitions, `dp[0]` contains the minimum cost for the entire array.

### Complexity Analysis

Let `n` be the size of the input arrays.

- **Time Complexity:** `O(n²)` — Prefix sum construction takes `O(n)`, while the nested loops evaluate all possible subarray partitions in `O(n²)`.
- **Space Complexity:** `O(n)` — Two prefix sum arrays and one DP array require linear auxiliary space.

### Key Takeaway

Prefix Sums and Dynamic Programming work together effectively when a problem involves partitioning an array into contiguous segments.

- Prefix sums provide constant-time range sum calculations.
- Dynamic Programming considers every possible partition.
- Bottom-up DP evaluates smaller suffixes before larger ones.

This approach avoids repeatedly calculating subarray sums and systematically finds the minimum partitioning cost.