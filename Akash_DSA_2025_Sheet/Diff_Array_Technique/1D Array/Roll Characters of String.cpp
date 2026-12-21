

class Solution {
public:
    string findRollOut(string& s, vector<int>& roll) {
        int n = s.size();
        vector<int> freq(n + 1, 0);

        // Count operations ending at each prefix boundary
        for (int &k : roll) {
            freq[k - 1]++;
        }

        int count = 0;

        for (int i = n - 1; i >= 0; i--) {
            count = (count + freq[i]) % 26;
            s[i] = char('a' + (s[i] - 'a' + count) % 26);
        }

        return s;
    }
};
