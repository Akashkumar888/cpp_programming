
class Solution {
public:

    vector<int> makeCoil(int N, int r, int c,
                         vector<pair<int,int>> dir) {

        vector<int> ans;

        int total = N * N / 2;
        ans.push_back(r * N + c + 1);

        int len = N - 1;
        int d = 0;
        int segment = 0;

        while ((int)ans.size() < total) {

            int dr = dir[d].first;
            int dc = dir[d].second;

            for (int step = 0; step < len && (int)ans.size() < total; step++) {

                r += dr;
                c += dc;

                ans.push_back(r * N + c + 1);
            }

            d = (d + 1) % 4;
            segment++;

            // Length pattern:
            // N-1, N-2, N-2, N-4, N-4, N-6, N-6...
            if (segment == 1) {
                len = N - 2;
            }
            else if (segment % 2 == 1) {
                len -= 2;
            }
        }

        return ans;
    }

    vector<vector<int>> formCoils(int n) {

        int N = 4 * n;

        // First coil:
        // Down -> Right -> Up -> Left
        vector<pair<int,int>> first = {
            {1, 0},
            {0, 1},
            {-1, 0},
            {0, -1}
        };

        // Second coil:
        // Up -> Left -> Down -> Right
        vector<pair<int,int>> second = {
            {-1, 0},
            {0, -1},
            {1, 0},
            {0, 1}
        };

        vector<int> coil1 = makeCoil(N, 0, 0, first);

        vector<int> coil2 = makeCoil(N, N - 1, N - 1, second);

        return {coil1, coil2};
    }
};