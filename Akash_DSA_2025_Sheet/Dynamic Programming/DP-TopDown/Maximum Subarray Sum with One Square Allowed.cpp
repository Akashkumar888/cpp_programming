

class Solution {
  public:
    int maximumSubarray(vector<int>& arr) {
        int n = arr.size();

        int dp0 = arr[0];
        int dp1 = arr[0] * arr[0];

        int ans = max(dp0, dp1);

        for (int i = 1; i < n; i++) {
            int x = arr[i];

            int newDp0 = max(x, dp0 + x);

            int newDp1 = max({
                x * x,
                dp0 + x * x,
                dp1 + x
            });

            dp0 = newDp0;
            dp1 = newDp1;

            ans = max({ans, dp0, dp1});
        }

        return ans;
    }
};
