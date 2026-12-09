class Solution
{
public:
    bool matchReplacement(string s, string sub, vector<vector<char>> &mappings)
    {
        int n = s.size();
        int m = sub.size();

        if (m > n)
            return false;

        bool canMap[128][128] = {false};

        for (int c = 0; c < 128; ++c)
        {
            canMap[c][c] = true;
        }

        for (const auto &pair : mappings)
        {
            canMap[pair[0]][pair[1]] = true;
        }

        for (int i = 0; i <= n - m; ++i)
        {
            bool isMatch = true;

            for (int j = 0; j < m; ++j)
            {
                if (!canMap[sub[j]][s[i + j]])
                {
                    isMatch = false;
                    break;
                }
            }

            if (isMatch)
                return true;
        }

        return false;
    }
};