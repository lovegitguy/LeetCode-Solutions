# Traffic Signal

## Approach: Conditional Statements

### Intuition

The problem requires determining the traffic signal's color based on the given timer value.

Each valid timer value or range corresponds to a specific signal:

- `0` represents Green.
- `30` represents Orange.
- Values greater than 30 and up to 90 represent Red.
- All other values are considered Invalid.

We can solve this using a sequence of conditional statements.

### Algorithm

1. Check whether `timer` is equal to 0. If true, return `"Green"`.
2. Otherwise, check whether `timer` is equal to 30. If true, return `"Orange"`.
3. Check whether `timer` is greater than 30 and less than or equal to 90. If true, return `"Red"`.
4. If none of these conditions are satisfied, return `"Invalid"`.

### C++ Concepts Used

- **If-Else Statements:** Execute different branches depending on the timer value.
- **Comparison Operators:** Use `==`, `>` and `<=` to evaluate conditions.
- **Logical Conditions:** Combine multiple comparisons to define a valid range.
- **String Return Values:** Return the corresponding signal as a string.

### Complexity Analysis

- **Time Complexity:** `O(1)` because only a fixed number of conditions are evaluated.
- **Space Complexity:** `O(1)` because no additional data structures are required.

### Key Takeaway

Conditional statements are useful when a problem requires mapping specific values or ranges to different outputs. Checking conditions in the correct order ensures that each input receives the intended result.