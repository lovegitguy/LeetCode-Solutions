# LeetCode 168 – Excel Sheet Column Title

## Problem Statement

Given an integer `columnNumber`, return its corresponding Excel column title.

Excel columns follow an alphabetical numbering system:

| Number | Column Title |
|---:|:---|
| 1 | A |
| 2 | B |
| 3 | C |
| ... | ... |
| 26 | Z |
| 27 | AA |
| 28 | AB |
| 29 | AC |
| ... | ... |
| 52 | AZ |
| 53 | BA |

The task is to convert a positive integer into its corresponding Excel column title.

## Approach: Recursion with Base-26 Conversion

### Intuition

This problem resembles converting a decimal number into another base, but there is one important difference.

In a normal base-26 system, digits range from `0` to `25`.

However, Excel column titles use letters from `A` to `Z`, representing values from `1` to `26`.

Therefore, we cannot directly apply the usual base-conversion formula.

We need to subtract `1` from the number before calculating the remainder and quotient.

## Code

```cpp
class Solution {
public:
    string convertToTitle(int n) {
        return n == 0
            ? ""
            : convertToTitle((n - 1) / 26) +
              (char)('A' + ((n - 1) % 26));
    }
};
```

## Complexity Analysis

Let `n` be the input column number.

**Time Complexity: O(log₂₆ n)**

Each recursive call divides the input by approximately 26.

Therefore, the number of recursive calls is logarithmic with base 26.

**Space Complexity: O(log₂₆ n)**

The recursion call stack stores one frame for each recursive call.

The maximum recursion depth is proportional to the number of base-26 digits.

## Key Takeaways

1. Excel column numbering is a modified base-26 numbering system.
2. Unlike conventional base conversion, Excel uses values from 1 to 26 instead of 0 to 25.
3. Subtracting 1 before division and modulo handles the absence of a zero-valued digit.
4. Recursion processes higher-order characters before appending the current character.
5. Understanding the numbering system is more important than memorizing the recursive formula.

## Important Concept

The general base-conversion formula usually assumes that digits start from zero.

Excel column numbering starts from one, which is why the adjustment:

```cpp
n - 1
```

is essential.

This is the key mathematical insight behind the solution.