
class Solution {
public:
    string findLongestWord(string &s, vector<string> &d) {

        vector<vector<int>> positions(26);

        // Store positions of every character
        for (int i = 0; i < s.size(); i++) {
            positions[s[i] - 'a'].push_back(i);
        }

        string answer = "";

        for (string &word : d) {

            int currentPosition = -1;
            bool possible = true;

            for (char ch : word) {

                vector<int> &arr = positions[ch - 'a'];

                // Find first position > currentPosition
                auto it = upper_bound(arr.begin(), arr.end(), currentPosition);

                if (it == arr.end()) {
                    possible = false;
                    break;
                }

                currentPosition = *it;
            }

            if (possible) {
                if (word.size() > answer.size() ||
                    (word.size() == answer.size() && word < answer)) {
                    answer = word;
                }
            }
        }

        return answer;
    }
};