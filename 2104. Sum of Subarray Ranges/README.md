# Sum of Subarray Ranges

## Problem
Given an integer array `nums`, calculate the sum of the ranges of all possible non-empty subarrays.

The range of a subarray is defined as the difference between its maximum and minimum elements.

## Approach
- Initialize a variable `sum` to store the total sum of subarray ranges.
- Use two nested loops to generate all possible subarrays.
- For each starting index, initialize `curMin` and `curMax` with the current element.
- Extend the subarray one element at a time.
- Update the minimum and maximum elements using `min()` and `max()`.
- Calculate the current subarray range and add it to `sum`.
- Return the final sum.

## Key Concepts
- Array Traversal
- Nested Loops
- Subarray Generation
- Minimum and Maximum Tracking
- Brute Force

## C++ Solution

```cpp
class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;

        for (int i = 0; i < n; i++) {
            int curMin = nums[i];
            int curMax = nums[i];

            for (int j = i; j < n; j++) {
                curMin = min(curMin, nums[j]);
                curMax = max(curMax, nums[j]);
                sum += (long long)(curMax - curMin);
            }
        }

        return sum;
    }
};
```

## Complexity Analysis
- **Time Complexity:** O(N²), where N is the length of the array. We generate every possible subarray using two nested loops and update its minimum and maximum in constant time.
- **Space Complexity:** O(1), as only a constant amount of extra space is used.