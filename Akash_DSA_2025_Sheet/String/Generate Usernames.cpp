class Solution {
public:
    vector<string> generateUsernames(vector<string> arr) {
        int n = arr.size();

        unordered_map<string, int> freq;
        vector<bool> covered(n, true);

        // Step 1: Identify duplicate usernames
        for (int i = 0; i < n; i++) {
            string str = arr[i];

            freq[str]++;

            if (freq[str] == 1) {
                covered[i] = false;
            }
        }

        // Step 2: Generate unique usernames for duplicates
        for (int i = 0; i < n; i++) {
            string str = arr[i];

            if (!covered[i])
                continue;

            int cnt = 1;
            int currSize = str.size();
            string usr = str;

            while (freq.count(usr)) {
                usr = usr.substr(0, currSize);
                usr += to_string(cnt);
                cnt++;
            }

            arr[i] = usr;
            freq[usr]++;
        }

        return arr;
    }
};