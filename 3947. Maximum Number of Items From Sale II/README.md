# Maximum Number of Items For Sale II

## Problem
Given a collection of items with associated factors and costs, maximize the number of items that can be purchased within a given budget by considering the available item combinations.

## Approach
- Find the minimum cost and maximum factor.
- Build a frequency array to count items by factor.
- Use a divisor-based traversal to calculate the number of items whose factors are multiples of each factor.
- Group eligible combinations by cost using an ordered map.
- Greedily purchase combinations in increasing order of cost.
- Use the remaining budget to purchase individual items at the minimum cost.

## Key Concepts
- Frequency Counting
- Divisibility and Multiples
- Ordered Map
- Greedy Algorithm

## C++ Solution

```cpp
class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        if (n == 0) return 0;

        long long cheapest = LLONG_MAX;
        int max_factor = 0;

        for (int i = 0; i < n; ++i) {
            cheapest = min<long long>(cheapest, items[i][1]);
            max_factor = max(max_factor, items[i][0]);
        }

        vector<long long> freq(max_factor + 1, 0);
        for (int i = 0; i < n; ++i) {
            freq[items[i][0]]++;
        }

        for (int i = 1; i <= max_factor; ++i) {
            if (freq[i] > 0) {
                for (int index = 2 * i; index <= max_factor; index += i) {
                    freq[i] += freq[index];
                }
            }
        }

        map<long long, long long> cost_count;
        for (int i = 0; i < n; ++i) {
            long long cost = items[i][1];
            long long count = freq[items[i][0]] - 1;

            if (count > 0 && cost <= 2 * cheapest) {
                cost_count[cost] += count;
            }
        }

        long long total = 0;
        long long rem_budget = budget;

        for (auto& [cost, count] : cost_count) {
            long long include = min(count, rem_budget / cost);
            total += 2 * include;
            rem_budget -= include * cost;
        }

        total += rem_budget / cheapest;
        return static_cast<int>(total);
    }
};
```

## Complexity Analysis
- **Time Complexity:** O(M log M + N log N), where M is the maximum factor and N is the number of items.
- **Space Complexity:** O(M + N), for the frequency array and ordered map.

