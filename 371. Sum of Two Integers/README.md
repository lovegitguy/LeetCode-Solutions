# 371. Sum of Two Integers

## Problem
Given two integers `a` and `b`, return their sum without using the `+` and `-` operators.

## Approach: Bit Manipulation (XOR and Carry)

We can perform binary addition using bitwise operations instead of arithmetic operators.

Two operations are essential:

- **XOR (`^`):** Calculates the sum of two bits without considering the carry.
- **AND (`&`):** Identifies positions where both bits are `1`, indicating a carry.

The carry must be shifted one position to the left using `<< 1`.

## Algorithm

1. Continue until `b` becomes `0`.
2. Calculate the carry using `(a & b) << 1`.
3. Calculate the sum without carry using `a ^ b`.
4. Assign the calculated sum to `a`.
5. Assign the carry to `b`.
6. When no carry remains, return `a`.

Using `unsigned int` for the carry calculation avoids performing the left shift on a signed integer.

## Complexity Analysis

Let `W` represent the number of bits in an integer.

- **Time Complexity:** O(W) — Each iteration propagates the carry. For fixed-width integers, this is O(1).
- **Space Complexity:** O(1) — Only a constant number of variables are used.

## Key Concepts

- Bitwise XOR
- Bitwise AND
- Left shift operator
- Binary addition
- Carry propagation