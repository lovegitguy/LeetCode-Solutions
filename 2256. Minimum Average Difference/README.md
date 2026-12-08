# 2256. Minimum Average Difference

## Problem
Given an integer array `nums`, find the index where the absolute difference between the average of the elements to its left and the average of the elements to its right is minimum.

For each index `i`:
- Left average = sum of elements from index `0` to `i` divided by the number of elements.
- Right average = sum of elements from index `i + 1` to `n - 1` divided by the number of elements.

If there are no elements on the right, the right average is considered `0`.

Return the smallest index having the minimum average difference.

## Approach: Prefix Sum + Running Sum

1. Calculate the total sum of the array using `long long` to prevent integer overflow.
2. Maintain a running `leftSum` while traversing the array.
3. At each index:
   - Add the current element to `leftSum`.
   - Calculate the left average using `leftSum / (i + 1)`.
   - Calculate the right element count as `n - i - 1`.
   - Calculate the right sum using `totalSum - leftSum`.
   - If the right side is empty, keep the right average as `0`.
4. Calculate the absolute difference between both averages.
5. Update `minDiff` and `bestIndex` whenever a smaller difference is found.

Using a strict comparison (`diff < minDiff`) ensures that the earliest index is retained when multiple indices have the same minimum difference.

## Why This Approach Works
Instead of repeatedly calculating the sum of the left and right subarrays, we use a running sum and the total sum.

This allows us to calculate both averages in constant time at every index.

## Complexity Analysis

Let `n` be the size of the array.

- **Time Complexity:** `O(n)` — one traversal to calculate the total sum and another to evaluate every index.
- **Space Complexity:** `O(1)` — only a constant number of extra variables are used.

## Key Concepts
- Prefix Sum
- Running Sum
- Array Traversal
- Integer Division
- Overflow Prevention using `long long`