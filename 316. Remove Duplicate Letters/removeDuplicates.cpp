class Solution {
public:
    string removeDuplicateLetters(string s) {
        vector<int> last_idx(26, -1);
        for (int i = 0; i < (int)s.size(); ++i) {
            last_idx[s[i] - 'a'] = i;
        }

        vector<bool> seen(26, false);
        string st; 

        for (int i = 0; i < (int)s.size(); ++i) {
            char c = s[i];
            int idx = c - 'a';
            if (seen[idx]) continue;

            while (!st.empty() && st.back() > c && last_idx[st.back() - 'a'] > i) {
                seen[st.back() - 'a'] = false;
                st.pop_back();
            }

            st.push_back(c);
            seen[idx] = true;
        }

        return st;
    }
};