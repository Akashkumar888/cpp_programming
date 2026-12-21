

class Solution {
public:
    int cntSubsets(vector<int> &arr, int l, int r) {
        const long long MOD = 1e9 + 7;

        int n = arr.size();

        vector<int> freq(n + 1, 0);

        for (int x : arr) {
            if (x <= n)
                freq[x]++;
        }

        vector<long long> power(n + 1, 1);

        for (int i = 1; i <= n; i++) {
            power[i] = (power[i - 1] * 2) % MOD;
        }

        long long ans = 0;
        long long product = 1;
        long long prefix = 0;

        for (int mex = 0; mex <= r; mex++) {

            // Calculate subsets having MEX = mex
            if (mex >= l) {
                if (mex == 0 || product != 0) {
                    long long freeElements = n - prefix - freq[mex];

                    long long ways = (product * power[freeElements]) % MOD;

                    ans = (ans + ways) % MOD;
                }
            }

            // Update product for the next MEX
            if (mex < r) {
                if (freq[mex] == 0) {
                    product = 0;
                } else {
                    product = (product *
                              (power[freq[mex]] - 1 + MOD)) % MOD;
                }

                prefix += freq[mex];
            }
        }

        return ans;
    }
};
