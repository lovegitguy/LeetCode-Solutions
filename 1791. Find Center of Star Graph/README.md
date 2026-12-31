# 1791. Find Center of Star Graph

- **Platform:** LeetCode ([Problem Link](https://leetcode.com/problems/find-center-of-star-graph/description/?envType=daily-question&envId=2026-12-31))
- **Difficulty:** Easy
- **Topics:** Graph Theory

## Problem Summary

Given an undirected **star graph** with `n` nodes labeled `1` to `n` and `n - 1` edges (`edges[i] = [u_i, v_i]`), return the center node—the single node connected to every other node.

## Approach (Hash Map Degree Count)

1. Count the degree (number of appearances) of each node across all `edges` using an `unordered_map<int, int>`.
2. Return the node whose count equals `edges.size()` (i.e., `n - 1`).

## Solution (C++)

```cpp
class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int, int> answer;

        for (int i = 0; i < edges.size(); i++) {
            for (int j = 0; j < edges[i].size(); j++) {
                answer[edges[i][j]]++;
            }
        }

        for (auto a : answer) {
            if (a.second == edges.size()) {
                return a.first;
            }
        }

        return -1;
    }
};
```

## Complexity

- **Time Complexity:** `O(n)` — iterates over `n - 1` edges (2 nodes each) and then over the map entries.
- **Space Complexity:** `O(n)` — stores node counts in `unordered_map`.

## Optimal Note

Because every edge in a valid star graph shares the center node, you can also check whether `edges[0][0]` appears in `edges[1]` to get `O(1)` time and `O(1)` space.