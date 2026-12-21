

class Solution {
public:
    int countAlwaysFound(vector<int>& arr) {
        int n = arr.size();

        vector<int> prefixMax(n);
        vector<int> suffixMin(n);

        prefixMax[0] = arr[0];
        for (int i = 1; i < n; i++) {
            prefixMax[i] = max(prefixMax[i - 1], arr[i]);
        }

        suffixMin[n - 1] = arr[n - 1];
        for (int i = n - 2; i >= 0; i--) {
            suffixMin[i] = min(suffixMin[i + 1], arr[i]);
        }

        int count = 0;

        for (int i = 0; i < n; i++) {
            bool leftOK = (i == 0 || prefixMax[i - 1] < arr[i]);
            bool rightOK = (i == n - 1 || suffixMin[i + 1] > arr[i]);

            if (leftOK && rightOK) {
                count++;
            }
        }

        return count;
    }
};
