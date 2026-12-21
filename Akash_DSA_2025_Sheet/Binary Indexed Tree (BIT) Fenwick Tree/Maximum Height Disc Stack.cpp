
class Solution {
public:

    class FenwickTree {
    public:
        vector<int> tree;
        int n;

        FenwickTree(int n) {
            this->n = n;
            tree.assign(n + 1, 0);
        }

        void update(int index, int value) {
            while (index <= n) {
                tree[index] = max(tree[index], value);
                index += index & -index;
            }
        }

        int query(int index) {
            int answer = 0;

            while (index > 0) {
                answer = max(answer, tree[index]);
                index -= index & -index;
            }

            return answer;
        }
    };

    int maxStackHeight(vector<int> &r, vector<int> &h) {

        int n = r.size();

        vector<pair<int, int>> discs;

        for (int i = 0; i < n; i++) {
            discs.push_back({r[i], h[i]});
        }

        sort(discs.begin(), discs.end());

        // h <= 1000
        FenwickTree fenwick(1000);

        int answer = 0;

        int i = 0;

        while (i < n) {

            int j = i;

            // Find all discs having the same radius
            while (j < n && discs[j].first == discs[i].first) {
                j++;
            }

            vector<pair<int, int>> current;

            // Calculate DP first
            // Do NOT update Fenwick yet.
            for (int index = i; index < j; index++) {

                int height = discs[index].second;

                // We need previous height strictly smaller
                int best = fenwick.query(height - 1);

                int currentHeight = best + height;

                current.push_back({
                    height,
                    currentHeight
                });

                answer = max(answer, currentHeight);
            }

            // Now update Fenwick.
            // This prevents equal-radius discs from stacking.
            for (auto &disc : current) {
                fenwick.update(disc.first, disc.second);
            }

            i = j;
        }

        return answer;
    }
};