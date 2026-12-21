

class Solution {
public:
    int goodIndices(vector<int>& arr) {
        int n = arr.size();
        vector<int> state(n, 0);
        int ans = 0;

        for (int i = 0; i < n; i++) {
            if (state[i] != 0) continue;

            vector<int> path;
            int curr = i;

            while (curr >= 0 && curr < n && state[curr] == 0) {
                state[curr] = 1;
                path.push_back(curr);
                curr += arr[curr];
            }

            // Determine whether this path escapes the array
            // or reaches a previously classified index.
            int result;

            if (curr < 0 || curr >= n) {
                result = 2;  // Good
            } else if (state[curr] == 2) {
                result = 2;  // Reaches a good index
            } else {
                result = 3;  // Reaches a bad index or cycle
            }

            // Every index on this path has the same result.
            for (int idx : path) {
                state[idx] = result;
            }
        }

        for (int i = 0; i < n; i++) {
            if (state[i] == 2) {
                ans++;
            }
        }

        return ans;
    }
};
