

class Solution {
public:
    char posInfinite(string &s, int pos) {
        long long len = s.size();
        long long p = pos;
        long long i = 1;

        // Calculate length until it covers pos
        while (len < p) {
            len = 2 * len + i;
            i++;
        }

        // Correct i for backward traversal
        i--;

        // Trace position backwards
        while (len > (long long)s.size()) {
            long long prev = (len - i) / 2;

            if (p > prev + i) {
                p = len - p + 1;
            }
            else if (p > prev) {
                return '$';
            }

            len = prev;
            i--;
        }

        return s[p - 1];
    }
};
