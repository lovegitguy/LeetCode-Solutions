# 1202. Smallest String With Swaps

## Problem
Given a string and pairs of indices that can be swapped any number of times, return the lexicographically smallest string obtainable through these swaps.

## Approach
- Use **Disjoint Set Union (DSU)** to group indices that are connected through the given swap pairs.
- Initially, every index is its own parent.
- Use `find()` with path compression to identify the representative of each component.
- Use `unite()` to merge two components.
- Group all indices according to their component representative.
- For each component:
  - Collect the characters present at its indices.
  - Sort the characters in ascending order.
  - Assign the sorted characters back to the component's indices in ascending order.
- Return the modified string.

Since indices within the same connected component can be rearranged freely, sorting their characters produces the lexicographically smallest arrangement.

## C++ Solution
```cpp
class Solution {
public:
    vector<int> parent;

    int find(int x) {
        if (parent[x] != x) {
            parent[x] = find(parent[x]);
        }
        return parent[x];
    }

    void unite(int x, int y) {
        int rootX = find(x);
        int rootY = find(y);

        if (rootX != rootY) {
            parent[rootX] = rootY;
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();

        parent.resize(n);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        for (const auto& p : pairs) {
            unite(p[0], p[1]);
        }

        unordered_map<int, vector<int>> components;

        for (int i = 0; i < n; i++) {
            components[find(i)].push_back(i);
        }

        for (auto& [root, indices] : components) {
            string chars = "";

            for (int idx : indices) {
                chars += s[idx];
            }

            sort(chars.begin(), chars.end());

            for (int i = 0; i < indices.size(); i++) {
                s[indices[i]] = chars[i];
            }
        }

        return s;
    }
};
```

## Example
Input:
```text
s = "dcab"
pairs = [[0,3],[1,2]]
```

Output:
```text
"bacd"
```

Explanation:
- Component 1: indices `[0,3]`, characters `"db"` → `"bd"`.
- Component 2: indices `[1,2]`, characters `"ca"` → `"ac"`.

The resulting lexicographically smallest string is `"bacd"`.

## Complexity Analysis
Let \(n\) be the length of the string and \(m\) be the number of swap pairs.

- **Time Complexity:** \(O(m\alpha(n) + n\log n)\) — DSU operations take nearly constant amortized time, while sorting the component characters takes at most \(O(n\log n)\) overall.
- **Space Complexity:** \(O(n)\) — For the parent array and component storage.