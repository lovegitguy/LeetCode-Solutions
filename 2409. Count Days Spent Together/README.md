# 2409. Count Days Spent Together

## Problem
Given the arrival and departure dates of Alice and Bob in the format `MM-DD`, calculate the number of days they spent together.

A day is counted if both Alice and Bob are present on that day. Both arrival and departure dates are inclusive.

## Approach: Date Conversion + Interval Intersection

Instead of directly comparing month and day values, convert every date into its corresponding day number within the year.

### Steps
1. Store the number of days in each month in an array.
2. Extract the month and day from the input date using `substr()` and `stoi()`.
3. Calculate the day number by adding the days of all preceding months to the current day.
4. Find the overlapping interval:
   - `start = max(Alice's arrival, Bob's arrival)`
   - `end = min(Alice's departure, Bob's departure)`
5. If `end < start`, there is no overlap, so return `0`.
6. Otherwise, return `end - start + 1` because both endpoints are inclusive.

## Key Concept
**Interval Intersection:**

The overlap between two intervals `[a, b]` and `[c, d]` is:

- Start = `max(a, c)`
- End = `min(b, d)`

If the end is smaller than the start, the intervals do not overlap.

Otherwise, the number of overlapping days is:

`end - start + 1`

## C++ Solution
See `countDaysTogether()` implementation.

## Complexity Analysis

Let `M = 12` (number of months).

- **Time Complexity:** O(1) — Each date conversion checks at most 12 months, and only four dates are processed.
- **Space Complexity:** O(1) — Only a fixed-size month array and a few variables are used.