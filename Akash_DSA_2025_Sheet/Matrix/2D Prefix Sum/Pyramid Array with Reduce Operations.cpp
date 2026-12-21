
class Solution {
public:
    int formPyramid(vector<int>& arr) {
        int n = arr.size();

        vector<int> left(n);
        vector<int> right(n);

        // Maximum possible height at i from the left
        left[0] = 1;

        for (int i = 1; i < n; i++) {
            left[i] = min(arr[i], left[i - 1] + 1);
        }

        // Maximum possible height at i from the right
        right[n - 1] = 1;

        for (int i = n - 2; i >= 0; i--) {
            right[i] = min(arr[i], right[i + 1] + 1);
        }

        int maximumHeight = 0;

        for (int i = 0; i < n; i++) {
            int height = min(left[i], right[i]);
            maximumHeight = max(maximumHeight, height);
        }

        long long totalSum = 0;

        for (int height : arr) {
            totalSum += height;
        }

        long long pyramidSum = 1LL * maximumHeight * maximumHeight;

        return totalSum - pyramidSum;
    }
};