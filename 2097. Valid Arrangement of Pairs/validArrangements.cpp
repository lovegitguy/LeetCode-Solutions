class Solution
{
public:
    vector<vector<int>> validArrangement(vector<vector<int>> &pairs)
    {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> deg;

        adj.reserve(pairs.size());
        deg.reserve(pairs.size());

        for (auto &p : pairs)
        {
            int u = p[0], v = p[1];
            adj[u].push_back(v);
            deg[u]++;
            deg[v]--;
        }

        int start = pairs[0][0];
        for (auto &[node, d] : deg)
        {
            if (d == 1)
            {
                start = node;
                break;
            }
        }

        vector<int> path;
        stack<int> st;
        st.push(start);

        while (!st.empty())
        {
            int u = st.top();
            if (!adj[u].empty())
            {
                int v = adj[u].back();
                adj[u].pop_back();
                st.push(v);
            }
            else
            {
                path.push_back(u);
                st.pop();
            }
        }

        reverse(path.begin(), path.end());

        vector<vector<int>> ans;
        ans.reserve(pairs.size());
        for (int i = 0; i + 1 < path.size(); i++)
        {
            ans.push_back({path[i], path[i + 1]});
        }

        return ans;
    }
};