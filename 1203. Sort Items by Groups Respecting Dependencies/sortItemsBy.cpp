class Solution {
public:
    vector<int> topoSort(vector<vector<int>>& graph, vector<int>& indegree, int total) {
        queue<int> q;
        for (int i = 0; i < total; i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        vector<int> order;
        while (!q.empty()) {
            int curr = q.front();
            q.pop();
            order.push_back(curr);

            for (int next : graph[curr]) {
                indegree[next]--;
                if (indegree[next] == 0) {
                    q.push(next);
                }
            }
        }

        if ((int)order.size() != total) {
            return {};
        }
        return order;
    }

    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for (int i = 0; i < n; i++) {
            if (group[i] == -1) {
                group[i] = m;
                m++;
            }
        }

        vector<vector<int>> itemGraph(n);
        vector<int> itemIndegree(n, 0);

        vector<vector<int>> groupGraph(m);
        vector<int> groupIndegree(m, 0);
        vector<vector<bool>> groupEdgeExists(m, vector<bool>(m, false));

        for (int i = 0; i < n; i++) {
            for (int prev : beforeItems[i]) {
                itemGraph[prev].push_back(i);
                itemIndegree[i]++;

                int gPrev = group[prev];
                int gCurr = group[i];
                if (gPrev != gCurr && !groupEdgeExists[gPrev][gCurr]) {
                    groupGraph[gPrev].push_back(gCurr);
                    groupIndegree[gCurr]++;
                    groupEdgeExists[gPrev][gCurr] = true;
                }
            }
        }

        vector<int> groupOrder = topoSort(groupGraph, groupIndegree, m);
        if (groupOrder.empty()) {
            return {};
        }

        vector<int> itemOrder = topoSort(itemGraph, itemIndegree, n);
        if (itemOrder.empty()) {
            return {};
        }

        vector<vector<int>> itemsInGroup(m);
        for (int item : itemOrder) {
            itemsInGroup[group[item]].push_back(item);
        }

        vector<int> ans;
        for (int g : groupOrder) {
            for (int item : itemsInGroup[g]) {
                ans.push_back(item);
            }
        }

        return ans;
    }
};