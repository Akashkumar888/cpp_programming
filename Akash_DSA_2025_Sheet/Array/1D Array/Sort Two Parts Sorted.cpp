
class Solution {
public:
    void mergeTwoParts(vector<int>& arr) {
        int n = arr.size();
        int idx = -1;

        // Find the break point
        for (int i = 1; i < n; i++) {
            if (arr[i] < arr[i - 1]) {
                idx = i;
                break;
            }
        }

        // Already sorted, or one part is empty
        if (idx == -1) return;

        vector<int> temp;
        int i = 0, j = idx;

        // Merge both sorted parts
        while (i < idx && j < n) {
            if (arr[i] <= arr[j]) {
                temp.push_back(arr[i++]);
            } else {
                temp.push_back(arr[j++]);
            }
        }

        // Copy remaining elements
        while (i < idx) {
            temp.push_back(arr[i++]);
        }

        while (j < n) {
            temp.push_back(arr[j++]);
        }

        arr = temp;
    }
};