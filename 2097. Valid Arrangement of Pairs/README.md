# 2097. Valid Arrangement of Pairs

## Approach: Hierholzer's Algorithm (Eulerian Trail)

The problem asks us to rearrange directed pairs so that the second element of every pair matches the first element of the next pair.

This is equivalent to finding an Eulerian trail in a directed graph.

### Intuition

Treat every pair `[u, v]` as a directed edge from vertex `u` to vertex `v`.

We need to find a path that uses every directed edge exactly once.

To accomplish this, we use Hierholzer's Algorithm with an iterative DFS approach using a stack.

### Algorithm

**1. Build the Directed Graph**

- Use an adjacency list to store outgoing edges.
- For every edge `u -> v`:
  - Add `v` to `adj[u]`.
  - Increment `deg[u]`.
  - Decrement `deg[v]`.

The degree difference is:

`outdegree - indegree`

**2. Find the Starting Vertex**

- Initially, choose the source of the first pair.
- If a vertex has a degree difference of `1`, it is the starting vertex of the Eulerian trail.

**3. Construct the Eulerian Trail**

- Push the starting vertex into a stack.
- While the stack is not empty:
  - If the current vertex has unused outgoing edges, remove one edge and push its destination onto the stack.
  - Otherwise, add the current vertex to the path and pop it from the stack.

**4. Construct the Answer**

- Reverse the generated path because vertices are added during backtracking.
- Every two consecutive vertices represent one directed edge.
- Build the final arrangement using consecutive vertex pairs.

### Complexity Analysis

Let `E` be the number of input pairs.

- **Time Complexity:** O(E) — Every edge is processed exactly once. Reversing the path and constructing the answer also take O(E) time.
- **Space Complexity:** O(E) — The adjacency list, degree map, stack, path, and answer require O(E) space.

### Key Learning

- Directed graphs can represent ordering and connectivity problems.
- Degree differences help identify the starting vertex of an Eulerian trail.
- Hierholzer's Algorithm efficiently constructs an Eulerian trail.
- An iterative stack-based DFS avoids recursive function calls.

### Important Implementation Details

- `adj[u].back()` retrieves the most recently stored outgoing edge.
- `adj[u].pop_back()` removes the edge after using it.
- `st.top()` accesses the current vertex without removing it.
- A vertex is added to the path only when it has no remaining outgoing edges.

This is a useful example of converting an arrangement problem into a graph traversal problem.