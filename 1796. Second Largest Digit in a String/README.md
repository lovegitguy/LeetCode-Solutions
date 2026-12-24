# Second Highest Digit in a String

## Problem
Given an alphanumeric string `s`, return the second-largest numerical digit that appears in the string.

If the second-largest digit does not exist, return `-1`.

Note that the second-highest digit must be distinct from the highest digit.

## Approach: Single Traversal (Two Variables)

### Intuition
We need to find the two largest distinct digits present in the string.

Instead of storing all digits, sorting them, or using an additional data structure, we can maintain two variables:

- `first`: Stores the highest digit encountered so far.
- `second`: Stores the second-highest distinct digit encountered so far.

Both variables are initialized to `-1` because `-1` represents the absence of a valid digit.

### Algorithm

1. Initialize `first` and `second` to `-1`.
2. Traverse every character in the string.
3. Check whether the current character is a digit using `isdigit(c)`.
4. Convert the character into its numerical value using:

   `int d = c - '0';`

5. Compare the current digit with `first`:
   - If `d > first`, update `second = first` and `first = d`.
   - Otherwise, if `d` is smaller than `first` but greater than `second`, update `second = d`.
6. Return `second` after traversing the entire string.

### Important Condition

```cpp
if (d > first) {
    second = first;
    first = d;
} else if (first > d && d > second) {
    second = d;
}
```

The condition `first > d` is important because we need the second-highest **distinct** digit.

For example, consider:

`s = "25775"`

Traversal:

| Digit | first | second |
|---|---:|---:|
| 2 | 2 | -1 |
| 5 | 5 | 2 |
| 7 | 7 | 5 |
| 7 | 7 | 5 |
| 5 | 7 | 5 |

The final answer is `5`.

Duplicate occurrences do not affect the result.

## C++ Solution

```cpp
class Solution {
public:
    int secondHighest(string s) {
        int first = -1, second = -1;

        for (char c : s) {
            if (isdigit(c)) {
                int d = c - '0';

                if (d > first) {
                    second = first;
                    first = d;
                } 
                else if (first > d && d > second) {
                    second = d;
                }
            }
        }

        return second;
    }
};
```

## Complexity Analysis

Let `n` be the length of the string.

- **Time Complexity:** O(n) — We traverse the string exactly once. Each character requires constant-time operations.
- **Space Complexity:** O(1) — Only two variables are maintained, regardless of the input size.

## Edge Cases

1. **No digits:** `"abc"` → `-1`
2. **Only one distinct digit:** `"111"` → `-1`
3. **Repeated highest digit:** `"998"` → `8`
4. **Digits in descending order:** `"987"` → `8`
5. **Digits in ascending order:** `"123"` → `2`

## Key Takeaway
Maintaining the largest and second-largest distinct values allows us to solve the problem in a single traversal without sorting or using extra space.

This is a useful pattern for finding the top two distinct elements in an array or sequence using constant auxiliary space.