
class Solution {
public:
    int getMaxWeight(string &s) {
        int n = s.size();
        vector<int> dp(n + 1, 0);

        dp[0] = 0;
        dp[1] = 1;

        for (int i = 2; i <= n; i++) {
            int single = dp[i - 1] + 1;

            int pair = dp[i - 2] +
                       (s[i - 2] == s[i - 1] ? 3 : 4);

            dp[i] = max(single, pair);
        }

        return dp[n];
    }
};