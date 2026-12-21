

class Solution {
  public:
    int nodeLevel(vector<vector<int>>& adj, int x) {
        int V = adj.size();

        queue<int> q;
        vector<bool> visited(V, false);
        q.push(0);
        visited[0] = true;
        int level = 0;
        while (!q.empty()) {
            int size = q.size();
            // Process all nodes at current level
            for (int i = 0; i < size; i++) {
                int node = q.front();
                q.pop();
                if (node == x) return level;
                for (auto &ngbr : adj[node]) {
                    if (!visited[ngbr]) {
                        q.push(ngbr);
                        visited[ngbr] = true;
                    }
                }
            }
            level++;
        }
        return -1;
    }
};
