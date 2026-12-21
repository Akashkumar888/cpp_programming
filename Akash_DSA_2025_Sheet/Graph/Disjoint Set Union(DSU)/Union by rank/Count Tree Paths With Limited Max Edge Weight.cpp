

class Solution {
public:

    vector<int> parent, sz;

    int find(int x) {
        if (parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    void unite(int u, int v, long long &ans) {

        u = find(u);
        v = find(v);

        if (u == v)
            return;

        // Union by size
        if (sz[u] < sz[v])
            swap(u, v);

        // Newly formed paths
        ans += 1LL * sz[u] * sz[v];

        parent[v] = u;
        sz[u] += sz[v];
    }

    vector<int> maximumWeight(
        int n,
        vector<vector<int>> edges,
        vector<int>& queries
    ) {

        parent.resize(n + 1);
        sz.assign(n + 1, 1);

        for (int i = 1; i <= n; i++)
            parent[i] = i;

        // Sort edges by weight
        sort(edges.begin(), edges.end(),
            [](const vector<int>& a, const vector<int>& b) {
                return a[2] < b[2];
            }
        );

        // Store query and original index
        vector<pair<int, int>> q;

        for (int i = 0; i < queries.size(); i++) {
            q.push_back({queries[i], i});
        }

        sort(q.begin(), q.end());

        vector<int> result(queries.size());

        long long ans = 0;
        int j = 0;

        for (auto &query : q) {

            int x = query.first;
            int idx = query.second;

            // Process all eligible edges
            while (j < edges.size() &&
                   edges[j][2] <= x) {

                int u = edges[j][0];
                int v = edges[j][1];

                unite(u, v, ans);

                j++;
            }

            result[idx] = (int)ans;
        }

        return result;
    }
};
