
class Solution {
  public:
    int maxFrequency(vector<int>& arr, int k) {
        int n = arr.size();
        
        sort(arr.begin(), arr.end());
        long long sum = 0;
        int left = 0;
        int right=0;
        int ans = 1;

        while (right < n) {
            sum += arr[right];

            // Cost to make every element in [left...right]
            // equal to arr[right]
            while (1LL * arr[right] * (right - left + 1) - sum > k) {
                sum -= arr[left];
                left++;
            }

            ans = max(ans, right - left + 1);
            right++;
        }

        return ans;
    }
};