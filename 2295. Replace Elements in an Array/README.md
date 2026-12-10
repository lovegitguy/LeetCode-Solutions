# 2295. Replace Elements in an Array

## Problem
Given an integer array `nums` and a list of operations, replace elements in the array according to the given operations.

Each operation contains two values:
- `original`: The value to be replaced.
- `replaced`: The new value.

Return the modified array after performing all operations in order.

## Approach: Hash Map (Value to Index Mapping)

### Intuition
Instead of searching the entire array every time we need to replace a value, we maintain a hash map that stores each number and its current index.

This allows us to find the position of any element efficiently.

### Algorithm
1. Create an `unordered_map` called `numToIndex` to store each number and its index.
2. Traverse the array and populate the hash map.
3. Process each operation:
   - Extract the original and replaced values.
   - Find the index of the original value using the hash map.
   - Replace the original value in the array.
   - Remove the original value from the hash map.
   - Store the replaced value with the same index.
4. Return the modified array.

## Complexity Analysis

Let:
- `n` = number of elements in `nums`
- `m` = number of operations

**Time Complexity:** `O(n + m)` average case.

- Building the hash map takes `O(n)`.
- Each operation takes `O(1)` average time.
- Processing all operations takes `O(m)`.

**Space Complexity:** `O(n)`

The hash map stores the index of every element in the array.

## Key Concepts
- `unordered_map`
- Hashing
- Value-to-Index Mapping
- Array Manipulation
- Efficient Lookup