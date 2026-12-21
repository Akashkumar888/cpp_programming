
class Solution {
public:
    int largestSumCycle(vector<int>& edge) {
        int n = edge.size();

        vector<int> vis(n, 0);
        vector<int> pos(n, -1);

        long long ans = -1;

        for (int i = 0; i < n; i++) {

            if (vis[i] != 0) continue;

            vector<int> path;
            int u = i;

            // Traverse the graph
            while (u != -1 && vis[u] == 0) {

                vis[u] = 1;
                pos[u] = path.size();

                path.push_back(u);

                u = edge[u];
            }

            // Cycle detected
            if (u != -1 && vis[u] == 1) {

                long long sum = 0;

                // Calculate cycle sum
                for (int j = pos[u]; j < path.size(); j++) {
                    sum += path[j];
                }

                ans = max(ans, sum);
            }

            // Mark current path as completely processed
            for (int node : path) {
                vis[node] = 2;
                pos[node] = -1;
            }
        }

        return (int)ans;
    }
};
