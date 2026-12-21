

class Solution {
  public:
    char nthCharacter(int n) {
        long long digits = 1;
        long long count = 9;
        long long start = 1;

        // Find the group containing the nth character
        while (n > digits * count) {
            n -= digits * count;
            digits++;
            count *= 10;
            start *= 10;
        }

        // Find the number containing the character
        long long num = start + (n - 1) / digits;

        // Find the digit within that number
        int index = (n - 1) % digits;

        string str = to_string(num);
        return str[index];
    }
};
