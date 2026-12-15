# Find All Groups of Farmland

## Approach: Depth-First Search (DFS)

### Intuition
- Each group of farmland consists of a rectangular region of cells containing `1`.
- We traverse the entire matrix to find the top-left corner of each farmland group.
- Whenever we encounter an unvisited farmland cell (`1`), we start DFS to explore its connected cells.
- During DFS, we keep track of the maximum row and column indices to determine the bottom-right corner of the farmland group.
- After visiting a cell, we mark it as `2` to prevent revisiting it.
- Once DFS finishes, we store the coordinates of the rectangle in the answer as `[startRow, startCol, endRow, endCol]`.

### Algorithm
1. Initialize an empty answer vector.
2. Traverse every cell in the matrix.
3. If the current cell contains `1`:
   - Initialize `x` and `y` with the current row and column.
   - Call DFS to explore the farmland group.
   - Update `x` and `y` with the maximum row and column indices encountered.
   - Add `{i, j, x, y}` to the answer.
4. Return the answer.

### Complexity Analysis

Let `m` be the number of rows and `n` be the number of columns.

- **Time Complexity:** `O(m × n)` — Each cell is visited at most once because visited farmland cells are marked as `2`.
- **Space Complexity:** `O(m × n)` — In the worst case, the recursive DFS call stack can reach `O(m × n)` depth.

### Key Concepts
- Depth-First Search (DFS)
- Matrix Traversal
- Recursion
- Reference Parameters
- In-place Visited Marking