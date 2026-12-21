

class Solution {
public:
    int minimumSum(string &s) {
        int n = s.size();
        int half = (n + 1) / 2;
        string left = "";

        // Check whether a palindrome is possible
        for (int i = 0; i < half; i++) {
            int j = n - 1 - i;

            if (s[i] != '?' && s[j] != '?' && s[i] != s[j]) {
                return -1;
            }

            if (s[i] != '?')
                left += s[i];
            else
                left += s[j];
        }

        // Minimum variation between fixed characters,
        // skipping '?' positions.
        int sum = 0;
        char previous = '?';

        for (char c : left) {
            if (c == '?')
                continue;

            if (previous != '?')
                sum += abs(c - previous);

            previous = c;
        }

        return 2 * sum;
    }
};
