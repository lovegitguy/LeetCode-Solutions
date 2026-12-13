# Count Pairs With Equal Digit Sum and Index Gap

## Problem
Given an integer array `nums` and an integer `d`, count the pairs of indices `(i, j)` satisfying:

1. `i < j`
2. The digit sums of `nums[i]` and `nums[j]` are equal.
3. The difference between their indices is at least `d`.

## Approach: Hashing / Frequency Counting

Instead of checking every possible pair, we can use a frequency array to efficiently count previously encountered digit sums.

The key observation is that two numbers form a valid pair when their digit sums are equal and their index difference satisfies the required constraint.

We maintain a frequency array where each position represents a possible digit sum.

`frequency[x]` stores the number of eligible previous elements whose digit sum equals `x`.

### Helper Function: individualDigitSum()

We calculate the digit sum of a number using modulo and integer division.

- `number % 10` extracts the last digit.
- `number /= 10` removes the last digit.
- Continue until the number becomes zero.

The resulting sum is returned.

### Main Algorithm

1. Create a frequency array initialized with zeros.
2. Initialize the answer to zero.
3. Calculate `spaceBetween = max(1, d)` to ensure that two distinct indices are considered, even when `d` is zero.
4. Traverse the array starting from index `spaceBetween`.
5. For each index `i`:
   - Calculate the digit sum of `nums[i - spaceBetween]`.
   - Increment its frequency because this element is now eligible to form a pair with the current element and subsequent elements.
   - Calculate the digit sum of `nums[i]`.
   - Add the frequency of that digit sum to the answer.
6. Return the total number of valid pairs.

### Why Does This Work?

At every index `i`, we insert the element at index `i - spaceBetween` into the frequency array.

Because previously inserted elements remain in the frequency array, it contains all eligible indices up to `i - spaceBetween`.

Therefore, every counted element satisfies:

`j <= i - spaceBetween`

Equivalently:

`i - j >= spaceBetween`

This ensures that the index-gap condition is satisfied.

Since we only add elements when they become eligible, every valid pair is counted exactly once.

## Complexity Analysis

Let:
- `n` represent the number of elements.
- `D` represent the maximum possible digit sum of an element.

**Time Complexity:** O(n × log M), where M is the maximum magnitude of an element.

Each element's digit sum is calculated in O(log M) time, and the main traversal takes O(n) iterations.

**Space Complexity:** O(1) — The frequency array has a fixed size of 200, independent of the input size.

## Key Concepts

- Digit manipulation
- Frequency counting
- Hashing principles
- Array indexing
- Counting valid pairs
- Optimization from brute force to linear traversal