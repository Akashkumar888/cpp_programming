

class Solution {
public:
    int getMinimumDays(string &s, vector<int> &p) {
        int n = s.size();

        vector<int> pos(n);

        // Store replacement day (1-based)
        for (int i = 0; i < n; i++) {
            pos[p[i]] = i + 1;
        }

        int ans = 0;

        // Check all adjacent equal characters
        for (int i = 0; i < n - 1; i++) {

            if (s[i] == s[i + 1]) {

                int day = min(pos[i], pos[i + 1]);

                ans = max(ans, day);
            }
        }

        return ans;
    }
};
