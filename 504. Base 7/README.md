# 504. Base 7

## Problem
Convert a given integer into its equivalent representation in base 7. The number can be positive, negative, or zero.

## Approach
- Handle zero separately because its representation is `"0"`.
- Store whether the number is negative.
- Convert the absolute value into base 7 using repeated division.
- In each iteration, calculate the remainder using `num % 7` and append it to the result.
- Divide the number by 7 to process the next digit.
- Append the negative sign if necessary.
- Reverse the result because digits are generated from least significant to most significant.

## C++ Solution
```cpp
class Solution {
public:
    string convertToBase7(int num) {
        if (num == 0) return "0";

        bool isNegative = num < 0;
        num = abs(num);

        string res = "";
        while (num > 0) {
            res += to_string(num % 7);
            num /= 7;
        }

        if (isNegative) {
            res += '-';
        }

        reverse(res.begin(), res.end());
        return res;
    }
};
```

## Example
Input: `num = 100`

Output: `"202"`

Explanation: \(100_{10} = 202_7\).

## Complexity Analysis
- **Time Complexity:** \(O(\log_7 |num|)\) — Each iteration divides the number by 7.
- **Space Complexity:** \(O(\log_7 |num|)\) — To store the resulting base-7 representation.