

class Solution {
  public:
    int maxPackages(vector<int>& arr, int totalTime) {
        int n = arr.size();

        int sum = 0;

        // Calculate the sum of the first window
        for (int i = 0; i < totalTime && i < n; i++) {
            sum += arr[i];
        }

        int ans = sum;

        // Slide the window
        for (int i = totalTime; i < n; i++) {
            sum += arr[i];
            sum -= arr[i - totalTime];

            ans = max(ans, sum);
        }

        return ans;
    }
};
