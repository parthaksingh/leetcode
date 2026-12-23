class Solution {
public:
    long long appealSum(string s) {
        long long total_appeal = 0;
        long long current_appeal = 0;
        vector<int> last_seen(26, -1);
        
        for (int i = 0; i < s.length(); ++i) {
            int char_idx = s[i] - 'a';
            current_appeal += (i - last_seen[char_idx]);
            total_appeal += current_appeal;
            last_seen[char_idx] = i;
        }
        
        return total_appeal;
    }
};