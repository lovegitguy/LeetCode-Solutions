# Maximum Level

## Approach: Greedy Simulation

### Intuition

We start with an initial level `x` and have a limited amount of time `t`.

Each level increase requires a certain amount of time:
- Below level 70, the required time is `fastRate`.
- At level 70 or above, the required time is `slowRate`.

The objective is to reach the maximum possible level without exceeding the available time or going beyond level 100.

Since every level increase is performed sequentially, we can simulate the process directly.

### Algorithm

1. Continue while the current level is less than 100.
2. Determine the cost of increasing the current level:
   - Use `fastRate` if `x` is less than 70.
   - Otherwise, use `slowRate`.
3. Check whether the remaining time is sufficient.
4. If sufficient:
   - Subtract the required time from `t`.
   - Increment the current level.
5. Otherwise, stop the process.
6. Return the final level.

### C++ Concepts Used

- **While Loop:** Repeats the level-up process until a stopping condition is reached.
- **Ternary Operator:** Selects the appropriate time requirement based on the current level.
- **Greedy Simulation:** Performs each affordable level increase immediately.
- **Conditional Statements:** Determine whether another level can be reached.

### Complexity Analysis

Let `L` be the number of levels increased.

- **Time Complexity:** `O(L)`, with a maximum of 100 iterations.
- **Space Complexity:** `O(1)` because only a constant number of variables are used.

### Key Takeaway

When a problem involves sequential decisions with a limited resource, direct simulation can be a simple and efficient approach, especially when the number of operations is small and bounded.