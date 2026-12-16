# Find the Duplicate Number

## Approach: Frequency Array

### Intuition

We need to find the number that appears more than once in the given array.

We can use an auxiliary frequency array to keep track of how many times each number occurs.

Since the problem guarantees that the duplicate number exists, we can return the number as soon as we identify a frequency greater than one.

### Algorithm

1. Create a frequency array of size `n`, initialized with zeros.
2. Traverse the input array.
3. For every element `nums[i]`, increment `frequency[nums[i]]`.
4. Traverse the frequency array starting from index `1`.
5. If `frequency[val] > 1`, return `val`.
6. If no duplicate is found, return `-1`.

### Complexity Analysis

Let `n` be the size of the input array.

- **Time Complexity:** `O(n)`
  - Initializing the frequency array takes `O(n)`.
  - Traversing the input array takes `O(n)`.
  - Searching the frequency array takes `O(n)`.

- **Space Complexity:** `O(n)`
  - The auxiliary frequency array requires `O(n)` space.

### Key Takeaway

A frequency array provides a simple way to track occurrences of elements when the values fall within a known, limited range.

It allows us to identify duplicates efficiently using linear time complexity.
