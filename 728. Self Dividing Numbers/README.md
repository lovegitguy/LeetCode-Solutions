# Self Dividing Numbers

## Approach: Digit Extraction and Divisibility Check

### Intuition
- A number is self-dividing if it is divisible by each of its digits.
- We iterate through every number in the given range `[left, right]`.
- For each number, we extract its digits one by one using `% 10` and `/= 10`.
- If any digit is `0` or does not divide the original number evenly, the number is not self-dividing.
- If all digits satisfy the divisibility condition, we add the number to the answer.

### Algorithm
1. Initialize an empty vector `ans`.
2. Iterate through every number from `left` to `right`.
3. For each number, call the helper function `selfDividingNumbers(num)`.
4. Inside the helper function:
   - Extract the last digit using `n % 10`.
   - Return `false` if the digit is `0`.
   - Check whether the original number is divisible by the extracted digit.
   - Remove the last digit using `n /= 10`.
5. If all digits pass the checks, return `true`.
6. Add valid numbers to `ans` and return the result.

### Complexity Analysis

Let:
- `N = right - left + 1`
- `D` = maximum number of digits in any number within the range.

- **Time Complexity:** `O(N × D)` — We examine every number in the range and check each of its digits.
- **Space Complexity:** `O(N)` — The answer vector stores all self-dividing numbers. The helper function uses `O(1)` auxiliary space.

### Key Concepts
- Digit Extraction (`% 10`)
- Integer Division (`/ 10`)
- Divisibility
- Helper Functions
- Range Traversal