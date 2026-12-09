class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
            vector<vector<bool>> mp(128, vector<bool>(128, false));

    for (auto &m : mappings) {
        mp[m[0]][m[1]] = true;
    }

    int n = s.size();
    int m = sub.size();

    for (int i = 0; i <= n - m; i++) {

        bool match = true;

        for (int j = 0; j < m; j++) {

            if (s[i + j] == sub[j]) {
                continue;
            }

            if (!mp[sub[j]][s[i + j]]) {
                match = false;
                break;
            }
        }

        if (match) {
            return true;
        }
    }

    return false;

    }
};