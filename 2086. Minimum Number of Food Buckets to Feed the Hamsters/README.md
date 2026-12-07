# Minimum Buckets for Hamsters

## Problem

Given a string `hamsters` containing:

- `'H'` representing a hamster.
- `'.'` representing an empty position.
- `'B'` representing a bucket.

The task is to place the minimum number of buckets such that every hamster has a bucket on at least one adjacent position (left or right).

If it is impossible to place buckets for all hamsters, return `-1`.

## Approach: Greedy Algorithm

The solution uses a **Greedy Approach** by prioritizing placing a bucket to the right of a hamster whenever possible.

### Algorithm

1. Traverse the string from left to right.
2. If the current character is not `'H'`, skip it.
3. If the left position already contains a bucket (`'B'`), the hamster is already served. Skip it.
4. Otherwise:
   - If the right position is empty (`'.'`), place a bucket there.
   - Else, if the left position is empty (`'.'`), place a bucket there.
   - If neither position is available, return `-1`.
5. Increment the bucket count whenever a bucket is placed.
6. Return the total number of buckets.

### Why Greedy Works

Placing a bucket on the right whenever possible can also serve the next hamster, avoiding unnecessary bucket placements.

The algorithm processes each hamster while ensuring that previously placed buckets are reused whenever possible.

## Complexity Analysis

- **Time Complexity:** O(n) — Each character is visited at most once.
- **Space Complexity:** O(1) — The input string is modified directly, and only a constant amount of extra space is used.

## Key Concepts

- Greedy Algorithm
- String Traversal
- In-place Modification
- Conditional Logic
