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