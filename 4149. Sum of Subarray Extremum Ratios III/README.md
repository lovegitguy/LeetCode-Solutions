# Extremum Ratio Sum

## Problem
Given an integer array `nums`, calculate the total number of subarrays consisting entirely of equal consecutive elements.

## Approach
- Initialize `similarElements` to store the total count and `count` to track the length of the current consecutive sequence.
- Traverse the array from left to right.
- If the current element is equal to the previous element, increment `count`.
- Otherwise, reset `count` to 1 because a new consecutive sequence begins.
- Add the current `count` to `similarElements`.
- Return the final result.

## Key Concepts
- Array Traversal
- Consecutive Element Counting
- Subarray Counting
- Greedy Accumulation

## C++ Solution

```cpp
class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        long long similarElements = 0;
        long long count = 0;

        for (int i = 0; i < nums.size(); i++) {
            if (i > 0 && nums[i] == nums[i - 1]) {
                count++;
            }
            else {
                count = 1;
            }

            similarElements += count;
        }

        return similarElements;
    }
};
```

## Complexity Analysis
- **Time Complexity:** O(N), where N is the length of the array. We traverse the array exactly once and perform constant-time operations at each index.
- **Space Complexity:** O(1), as only two variables are used to maintain the running count and final answer.