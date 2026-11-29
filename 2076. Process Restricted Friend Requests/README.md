# 2076. Process Restricted Friend Requests

## Problem
Given `n` people, a list of restrictions, and friendship requests, process each request in order.

Two people cannot become friends if doing so would cause any restricted pair of people to belong to the same connected friendship group.

Return a boolean array indicating whether each request is accepted or rejected.

## Approach: Disjoint Set Union (Union-Find)

Use Disjoint Set Union (DSU) with Union by Rank and Path Compression.

### 1. Initialize Union-Find
- Initially, every person belongs to their own group.
- `id[i]` represents the parent of person `i`.
- `rank[i]` helps maintain a balanced tree.

### 2. Process Each Request
For every friendship request `(u, v)`:

1. Find the representative of both people using `find()`.
2. If both representatives are identical, the request is already satisfied.
3. Otherwise, iterate through all restrictions.
4. Find the representatives of both people in each restriction.
5. If the requested groups match a restricted pair in either order, reject the request.
6. Otherwise, accept the request and merge the two groups using `unionByRank()`.

### 3. Union-Find Optimizations

- **Path Compression:** Makes every visited node point directly to its representative.
- **Union by Rank:** Attaches the shorter tree under the taller tree to maintain a balanced structure.

These optimizations make DSU operations nearly constant time.

## Key Concept
A restriction between two people means their connected components must never be merged.

Therefore, checking the representatives of restricted pairs before performing a union ensures that no restriction is violated.

## C++ Solution

```cpp
class UnionFind {
public:
    UnionFind(int n) : id(n), rank(n) {
        iota(id.begin(), id.end(), 0);
    }

    void unionByRank(int u, int v) {
        const int i = find(u);
        const int j = find(v);

        if (i == j)
            return;

        if (rank[i] < rank[j]) {
            id[i] = j;
        } else if (rank[i] > rank[j]) {
            id[j] = i;
        } else {
            id[i] = j;
            ++rank[j];
        }
    }

    int find(int u) {
        return id[u] == u ? u : id[u] = find(id[u]);
    }

private:
    vector<int> id;
    vector<int> rank;
};

class Solution {
public:
    vector<bool> friendRequests(
        int n,
        vector<vector<int>>& restrictions,
        vector<vector<int>>& requests
    ) {
        vector<bool> ans;
        UnionFind uf(n);

        for (const vector<int>& request : requests) {
            const int i = uf.find(request[0]);
            const int j = uf.find(request[1]);

            bool isValid = true;

            if (i != j) {
                for (const vector<int>& restriction : restrictions) {
                    const int x = uf.find(restriction[0]);
                    const int y = uf.find(restriction[1]);

                    if ((i == x && j == y) ||
                        (i == y && j == x)) {
                        isValid = false;
                        break;
                    }
                }
            }

            ans.push_back(isValid);

            if (isValid)
                uf.unionByRank(i, j);
        }

        return ans;
    }
};
```

## Example

**Input:**
```text
n = 3
restrictions = [[0, 1]]
requests = [[0, 2], [2, 1]]
```

**Output:**
```text
[true, true]
```

**Explanation:**

1. Request `[0, 2]`: Accepted because no restriction is violated.
2. Request `[2, 1]`: Accepted because merging groups `{0, 2}` and `{1}` does not violate the restriction between `0` and `1`? 

Correction: This request must actually be rejected because merging these groups would place `0` and `1` in the same component.

**Correct Output:**
```text
[true, false]
```

## Complexity Analysis

Let:
- `N` = Number of people.
- `R` = Number of restrictions.
- `Q` = Number of friendship requests.

- **Time Complexity:** O(N + Q × R × α(N)), where α(N) is the inverse Ackermann function. Each request may require checking every restriction.
- **Space Complexity:** O(N + Q) auxiliary space for the DSU and answer array.