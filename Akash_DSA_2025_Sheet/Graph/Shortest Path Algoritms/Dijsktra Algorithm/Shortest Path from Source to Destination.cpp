

class Solution {
  public:

    bool dfs(int node, int dest,
             vector<vector<vector<int>>> &adj,
             vector<int> &distance,
             vector<int> &path,
             vector<int> &vis) {

        if (node == dest) {
            return true;
        }

        vis[node] = 1;

        vector<pair<int, int>> nbrs;

        for (auto &p : adj[node - 1]) {
            nbrs.push_back({p[0], p[1]});
        }

        sort(nbrs.begin(), nbrs.end());

        for (auto &p : nbrs) {
            int nbr = p.first;
            int wt = p.second;

            if (!vis[nbr] &&
                distance[node] + wt == distance[nbr]) {

                path.push_back(nbr);

                if (dfs(nbr, dest, adj, distance, path, vis)) {
                    return true;
                }

                path.pop_back();
            }
        }

        vis[node] = 0;
        return false;
    }

    vector<int> shortestPath(vector<vector<vector<int>>> &adj,
                             int src, int dest) {

        int n = adj.size();

        vector<int> distance(n + 1, INT_MAX);

        priority_queue<pair<int, int>,
                       vector<pair<int, int>>,
                       greater<pair<int, int>>> pq;

        distance[src] = 0;
        pq.push({0, src});

        // Step 1: Dijkstra
        while (!pq.empty()) {

            auto it = pq.top();
            pq.pop();

            int d = it.first;
            int node = it.second;

            if (d != distance[node]) continue;

            for (auto &p : adj[node - 1]) {

                int nbr = p[0];
                int wt = p[1];

                if (d + wt < distance[nbr]) {

                    distance[nbr] = d + wt;
                    pq.push({distance[nbr], nbr});
                }
            }
        }

        if (distance[dest] == INT_MAX) {
            return {-1};
        }

        // Step 2: Lexicographically smallest path
        vector<int> path = {src};
        vector<int> vis(n + 1, 0);

        dfs(src, dest, adj, distance, path, vis);

        return path;
    }
};
