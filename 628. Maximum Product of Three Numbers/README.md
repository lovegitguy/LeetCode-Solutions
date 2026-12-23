# 628. Maximum Product of Three Numbers

## Problem Explanation

Given an integer array `nums`, we need to find three numbers whose product is maximum and return that product.

The array can contain both positive and negative numbers.

**Example 1:**

```cpp
Input: nums = [1, 2, 3]
Output: 6
```

Explanation:

\[
1 \times 2 \times 3 = 6
\]

**Example 2:**

```cpp
Input: nums = [1, 2, 3, 4]
Output: 24
```

Explanation:

\[
2 \times 3 \times 4 = 24
\]

**Example 3:**

```cpp
Input: nums = [-1, -2, -3]
Output: -6
```

We need to select exactly three numbers while maximizing their product.

## Approach: Sorting + Greedy

### Intuition

At first glance, we might assume that selecting the three largest numbers will always produce the maximum product.

However, this is not necessarily true because the array can contain negative numbers.

The important mathematical observation is:

**The product of two negative numbers is positive.**

Therefore, two very small negative numbers multiplied together can produce a large positive value.

For example:

```cpp
nums = [-10, -10, 1, 2, 3]
```

Selecting the three largest numbers gives:

\[
3 \times 2 \times 1 = 6
\]

But selecting the two smallest numbers and the largest number gives:

\[
(-10) \times (-10) \times 3 = 300
\]

Therefore, we need to consider two possibilities:

1. The product of the three largest numbers.
2. The product of the two smallest numbers and the largest number.

Sorting makes it easy to identify these candidates.

### Step 1: Sort the Array

```cpp
ranges::sort(nums);
```

After sorting in ascending order:

- The two smallest elements are at indices `0` and `1`.
- The three largest elements are at indices `n-3`, `n-2`, and `n-1`.

For example:

```cpp
nums = [-10, -10, 1, 2, 3]
```

After sorting:

```cpp
[-10, -10, 1, 2, 3]
```

### Step 2: Calculate Both Possible Maximum Products

**Case 1: Product of the Three Largest Elements**

```cpp
nums[n - 1] * nums[n - 2] * nums[n - 3]
```

This handles situations where the three largest elements produce the maximum product.

**Case 2: Product of the Two Smallest and the Largest Element**

```cpp
nums[n - 1] * nums[0] * nums[1]
```

This handles situations where two negative numbers produce a large positive product.

### Step 3: Return the Maximum

```cpp
return max(
    nums[n - 1] * nums[0] * nums[1],
    nums[n - 1] * nums[n - 2] * nums[n - 3]
);
```

After calculating both possibilities, we simply return the larger product.

## Dry Run

Consider:

```cpp
nums = [-10, -10, 1, 2, 3]
```

**Step 1: Sort the array**

```cpp
[-10, -10, 1, 2, 3]
```

Array size:

```cpp
n = 5
```

**Step 2: Calculate Case 1**

Product of the three largest elements:

\[
3 \times 2 \times 1 = 6
\]

**Step 3: Calculate Case 2**

Product of the two smallest elements and the largest element:

\[
3 \times (-10) \times (-10) = 300
\]

**Step 4: Select the maximum**

\[
\max(6,300)=300
\]

Final output:

```cpp
300
```

## C++ Solution

```cpp
class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        const int n = nums.size();

        ranges::sort(nums);

        return max(
            nums[n - 1] * nums[0] * nums[1],
            nums[n - 1] * nums[n - 2] * nums[n - 3]
        );
    }
};
```

## Complexity Analysis

Let \(n\) be the number of elements in the input array.

**Time Complexity: \(O(n \log n)\)**

The dominant operation is sorting:

```cpp
ranges::sort(nums);
```

Sorting an array of \(n\) elements takes \(O(n \log n)\) time.

After sorting, accessing the required elements and calculating both products takes \(O(1)\) time.

Therefore, the overall time complexity is:

\[
O(n\log n)
\]

**Space Complexity: \(O(1)\) Auxiliary Space**

The algorithm uses only a constant number of additional variables.

`ranges::sort` sorts the array in place. Its implementation may use additional stack space internally, so the precise implementation-dependent sorting stack usage is separate from the algorithm's \(O(1)\) auxiliary variable usage.

## Edge Cases

1. **All positive numbers:** `[1, 2, 3, 4]` — The three largest numbers produce the maximum product.
2. **Two negative numbers:** `[-10, -10, 3, 2, 1]` — The two negative numbers and the largest positive number produce the maximum product.
3. **All negative numbers:** `[-1, -2, -3]` — The three largest elements (the least negative values) produce the maximum product.
4. **Zero present:** `[-5, -4, 0, 2, 3]` — The two negative numbers and the largest positive number produce the maximum product.
5. **Duplicate values:** `[2, 2, 2, 2]` — Duplicate values must be considered as separate array elements.

## Why Are These Two Cases Sufficient?

After sorting:

\[
a_0 \leq a_1 \leq \dots \leq a_{n-1}
\]

There are only two possible ways to obtain the maximum product:

- Select the three largest elements.
- Select the two smallest elements and the largest element.

Why?

If the product contains an odd number of negative values, replacing a selected negative number with a larger available number cannot decrease the product under the corresponding sign conditions. The maximum positive product therefore comes from either the three largest values or a pair of the smallest negative values combined with the largest value.

If all possible products are negative, selecting the three largest values gives the least negative product.

Thus, comparing these two candidates is sufficient.

## Key Takeaway

This problem demonstrates how sorting can simplify an optimization problem involving negative and positive numbers.

The important observation is that negative numbers cannot be ignored when maximizing a product because multiplying two negative numbers produces a positive result.

Rather than checking every possible triplet, sorting allows us to identify the only two candidates needed.

**Core concepts:**
- Sorting using `ranges::sort()`.
- Greedy selection.
- Handling negative numbers in multiplication.
- Reducing an optimization problem to a constant number of candidates.