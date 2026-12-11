class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();

        vector<int> pre(n + 1, 0);
        vector<int> suf(n + 1, 0);

        int j = 0;

        for (int i = 0; i < n; i++) {
            while (j < m && t[j] != s[i]) {
                j++;
            }

            if (j == m) {
                pre[i + 1] = m + 1;
            } else {
                pre[i + 1] = ++j;
            }
        }

        j = m - 1;

        suf[n] = m;

        for (int i = n - 1; i >= 0; i--) {
            while (j >= 0 && t[j] != s[i]) {
                j--;
            }

            if (j < 0) {
                suf[i] = -1;
            } else {
                suf[i] = j--;
            }
        }

        for (int i = 0; i < n; i++) {
            if (pre[i] < suf[i + 1]) {
                return true;
            }
        }

        return false;
    }
};