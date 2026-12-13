# Longest Subsequence With Prime Differences I

## Problem
Given an integer array `nums`, find the length of the longest good subsequence.

A subsequence is considered good if the difference between the indices of every pair of adjacent selected elements is a prime number.

A single-element subsequence is always considered good.

## Approach: Mathematical Observation

The important observation is that the smallest prime number is `2`.

Therefore, the minimum possible difference between the indices of two consecutive selected elements is `2`.

To maximize the length of the subsequence, we should select elements at indices:

`0, 2, 4, 6, 8, ...`

Every consecutive selected index differs by exactly `2`, which is prime.

This produces the maximum possible subsequence length because selecting elements with smaller index gaps is not allowed.

Consequently, the answer is:

`(n + 1) / 2`

where `n` is the length of the array.

Integer division automatically rounds down, giving the ceiling of `n / 2`.

## Algorithm

1. Calculate the length of the input array.
2. Return `(n + 1) / 2`.

No actual subsequence construction or prime-number checking is necessary.

## Complexity Analysis

- **Time Complexity:** O(1) — Only the array length is accessed and a mathematical expression is evaluated.
- **Space Complexity:** O(1) — No additional data structures are required.

## Key Concepts

- Mathematical observation
- Prime numbers
- Subsequences
- Greedy reasoning
- Optimization through constraints