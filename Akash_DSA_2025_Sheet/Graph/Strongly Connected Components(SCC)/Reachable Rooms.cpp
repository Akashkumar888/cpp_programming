

class Solution {
    void dfs1(int node, vector<vector<int>>& adj,
              vector<int>& vis, vector<int>& order) {
        vis[node] = 1;

        for (int x : adj[node]) {
            if (!vis[x])
                dfs1(x, adj, vis, order);
        }

        order.push_back(node);
    }

    void dfs2(int node, vector<vector<int>>& rev,
              vector<int>& vis, vector<int>& comp,
              int id, int &cnt) {
        vis[node] = 1;
        comp[node] = id;
        cnt++;

        for (int x : rev[node]) {
            if (!vis[x])
                dfs2(x, rev, vis, comp, id, cnt);
        }
    }

public:
    int reachableRooms(int n, vector<vector<int>>& gates) {

        vector<vector<int>> adj(n + 1), rev(n + 1);

        for (auto &e : gates) {
            int u = e[0], v = e[1];

            adj[u].push_back(v);
            rev[v].push_back(u);
        }

        vector<int> vis(n + 1, 0), order;

        // Step 1: DFS and store finishing order
        for (int i = 1; i <= n; i++) {
            if (!vis[i])
                dfs1(i, adj, vis, order);
        }

        // Step 2: DFS on reversed graph
        fill(vis.begin(), vis.end(), 0);

        vector<int> comp(n + 1, -1);
        vector<int> sz;

        reverse(order.begin(), order.end());

        int id = 0;

        for (int x : order) {
            if (!vis[x]) {
                int cnt = 0;

                dfs2(x, rev, vis, comp, id, cnt);

                sz.push_back(cnt);
                id++;
            }
        }

        // Step 3: Find SCCs having outgoing edges
        vector<int> out(id, 0);

        for (auto &e : gates) {
            int u = e[0], v = e[1];

            if (comp[u] != comp[v])
                out[comp[u]] = 1;
        }

        // Step 4: Find unique sink SCC
        int ans = 0, count = 0;

        for (int i = 0; i < id; i++) {
            if (out[i] == 0) {
                count++;
                ans = sz[i];
            }
        }

        return (count == 1 ? ans : 0);
    }
};
