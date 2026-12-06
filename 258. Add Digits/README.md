# 258. Add Digits

## Approach: Repeated Digit Summation

The goal is to repeatedly calculate the sum of the digits until the number becomes a single-digit number.

### Intuition

We can extract individual digits using the modulo operator (`% 10`) and remove the last digit using integer division (`/ 10`).

For example:

`9875`

- First iteration: 9 + 8 + 7 + 5 = 29
- Second iteration: 2 + 9 = 11
- Third iteration: 1 + 1 = 2

The final result is `2`.

### Algorithm

1. Continue while the number is greater than or equal to `10`.
2. Initialize a variable `sum` to `0`.
3. Extract each digit using `num % 10`.
4. Add the extracted digit to `sum`.
5. Remove the last digit using `num /= 10`.
6. Assign `sum` back to `num`.
7. Return the final single-digit number.

### Complexity Analysis

Let `n` be the initial input number.

- **Time Complexity:** O(log n) — Repeatedly processes the digits of the number. Since the number of digits decreases after every iteration, the total work is bounded by O(log n).
- **Space Complexity:** O(1) — Only a constant number of variables are used.

### Key Learning

- `% 10` extracts the last digit.
- `/ 10` removes the last digit.
- Repeated digit processing can solve problems involving digit manipulation.