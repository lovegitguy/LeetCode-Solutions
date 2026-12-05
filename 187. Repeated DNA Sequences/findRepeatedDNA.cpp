class Solution
{
public:
    vector<string> findRepeatedDnaSequences(string s)
    {
        if (s.size() < 10)
            return {};

        unordered_map<string, int> counts;
        vector<string> result;

        for (int left = 0; left + 10 <= static_cast<int>(s.size()); ++left)
        {
            string window = s.substr(left, 10);
            if (++counts[window] == 2)
            {
                result.push_back(window);
            }
        }
        return result;
    }
};