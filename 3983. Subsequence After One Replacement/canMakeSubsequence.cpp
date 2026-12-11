class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();
        if (n > m) return false;

        int k = 0;
        for (int i = 0; i < m && k < n; i++) {
            if (s[k] == t[i]) k++;
        }
        if (k == n) return true;

        vector<int> pre(n, m);
        pre[0] = -1;
        int pos = 0;
        for (int i = 1; i < n; i++) {
            while (pos < m && t[pos] != s[i - 1]) pos++;
            if (pos == m) break;
            pre[i] = pos++;
        }

        vector<int> suf(n, -1);
        suf[n - 1] = m;
        pos = m - 1;
        for (int i = n - 2; i >= 0; i--) {
            while (pos >= 0 && t[pos] != s[i + 1]) pos--;
            if (pos < 0) break;
            suf[i] = pos--;
        }

        for (int i = 0; i < n; i++) {
            if (pre[i] != m && suf[i] != -1 && suf[i] - pre[i] >= 2) {
                return true;
            }
        }

        return false;
    }
};