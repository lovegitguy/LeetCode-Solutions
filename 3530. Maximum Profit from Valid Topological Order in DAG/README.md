# 3530. Maximum Profit from Valid Topological Order in DAG

## Problem Summary

Given a Directed Acyclic Graph (DAG) with `n` nodes (`0` to `n - 1`), directed edges `edges[i] = [u, v]`, and node scores `score[i]`, find a valid topological ordering of all nodes that maximizes:

$$\sum_{k=1}^{n} \text{score}[\text{node}_k] \times k$$

where `k` is the 1-based position of each node in the topological order.

## Approach: Bitmask Dynamic Programming

Because `n <= 22`, we can represent the set of already-processed nodes as a bitmask `mask` (`0 <= mask < (1 << n)`):

1. **Prerequisite bitmasks (`need[v]`)**: For every edge `u -> v`, set bit `u` in `need[v]`. Node `v` can only be processed next if `(mask & need[v]) == need[v]`.
2. **DP State**: `dp[mask]` stores the maximum profit achievable after processing the subset of nodes in `mask` (initialized to `-1`, with `dp[0] = 0`).
3. **Transition**: At a reachable `mask`, the next node's 1-based position is `pos = popcount(mask) + 1`. For each unprocessed node `i` whose prerequisites are satisfied:
   - `newMask = mask | (1 << i)`
   - `dp[newMask] = max(dp[newMask], dp[mask] + score[i] * pos)`
4. **Answer**: `dp.back()` (i.e., `dp[(1 << n) - 1]`).

## C++ Implementation

```cpp
class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        const int maxMask = 1 << n;
        vector<int> need(n);
        vector<int> dp(maxMask, -1);
        dp[0] = 0;

        for (const vector<int>& edge : edges) {
            const int u = edge[0];
            const int v = edge[1];
            need[v] |= 1 << u;
        }

        for (unsigned mask = 0; mask < maxMask; ++mask) {
            if (dp[mask] == -1)
                continue;
            const int pos = popcount(mask) + 1;
            for (int i = 0; i < n; ++i) {
                if (mask >> i & 1)
                    continue;
                if ((mask & need[i]) == need[i]) {
                    const int newMask = mask | 1 << i;
                    dp[newMask] = max(dp[newMask], dp[mask] + score[i] * pos);
                }
            }
        }

        return dp.back();
    }
};
```

## Complexity Analysis

- **Time Complexity**: $O(n \cdot 2^n + E)$, where $E$ is `edges.size()`. Building `need` takes $O(E)$, and iterating over all $2^n$ masks with an inner loop of size $n$ takes $O(n \cdot 2^n)$.
- **Space Complexity**: $O(2^n + n)$ for the `dp` array of size $2^n$ and `need` array of size $n$.
