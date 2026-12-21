

class Solution {
  public:
    int minDiff(int k, vector<int> &arr) {
        int n = arr.size();

        if (k == 0) {
            return *max_element(arr.begin(), arr.end()) -
                   *min_element(arr.begin(), arr.end());
        }

        vector<int> prefixMax(n), prefixMin(n);
        vector<int> suffixMax(n), suffixMin(n);

        prefixMax[0] = prefixMin[0] = arr[0];

        for (int i = 1; i < n; i++) {
            prefixMax[i] = max(prefixMax[i - 1], arr[i]);
            prefixMin[i] = min(prefixMin[i - 1], arr[i]);
        }

        suffixMax[n - 1] = suffixMin[n - 1] = arr[n - 1];

        for (int i = n - 2; i >= 0; i--) {
            suffixMax[i] = max(suffixMax[i + 1], arr[i]);
            suffixMin[i] = min(suffixMin[i + 1], arr[i]);
        }

        int ans = INT_MAX;

        for (int i = 0; i <= n - k; i++) {
            int left = i - 1;
            int right = i + k;

            int mn = INT_MAX;
            int mx = INT_MIN;

            if (left >= 0) {
                mn = min(mn, prefixMin[left]);
                mx = max(mx, prefixMax[left]);
            }

            if (right < n) {
                mn = min(mn, suffixMin[right]);
                mx = max(mx, suffixMax[right]);
            }

            // If no elements remain, the difference is 0.
            if (mn == INT_MAX) {
                ans = 0;
            } else {
                ans = min(ans, mx - mn);
            }
        }

        return ans;
    }
};
