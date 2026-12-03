# 1203. Sort Items by Groups Respecting Dependencies

## Problem
Given `n` items divided into `m` groups and a list of dependencies (`beforeItems`), arrange all items such that:
- Every item appears before all items that depend on it.
- Items belonging to the same group appear consecutively.
- Items without an assigned group (`-1`) are assigned individual new groups.

Return a valid ordering or an empty array if no valid ordering exists.

## Approach: Topological Sorting (Kahn's Algorithm)

We use two separate directed graphs:

1. **Item Graph:** Represents dependencies between individual items.
2. **Group Graph:** Represents dependencies between different groups.

### Steps
1. Assign a unique new group to every item whose group is `-1`.
2. Build the item graph and calculate the item indegrees.
3. Build the group graph using cross-group dependencies. Avoid duplicate group edges using a boolean adjacency matrix.
4. Perform topological sorting on the group graph to determine the valid group order.
5. Perform topological sorting on the item graph to determine the valid item order.
6. If either graph contains a cycle, return an empty array.
7. Distribute items into their respective groups using the item topological order.
8. Construct the final answer by traversing groups in their topological order and appending their items.

## Key Concept
**Kahn's Algorithm (BFS-based Topological Sorting):**

- Start with all nodes having indegree `0`.
- Process nodes using a queue.
- Decrease the indegree of their neighboring nodes.
- Add a neighbor to the queue when its indegree becomes `0`.
- If the number of processed nodes is smaller than the total number of nodes, a cycle exists.

## C++ Solution
See `sortItems()` implementation.

## Complexity Analysis
Let:
- `n` = number of items
- `m` = number of groups after assigning new groups
- `E` = number of item dependency edges

| Operation | Complexity |
|---|---|
| Building item and group graphs | O(n + E + m²) |
| Topological sorting | O(n + m + E) |
| Grouping items | O(n) |
| Constructing answer | O(n) |

**Overall Time Complexity:** O(n + E + m²)

**Space Complexity:** O(n + E + m²)

The `m²` term comes from the boolean adjacency matrix used to prevent duplicate group edges.