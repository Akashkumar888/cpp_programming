
class Solution {
  public:
    bool checkPath(vector<vector<int>> &adj, int u, int v) {
        int n = adj.size();
        vector<bool> visited(n, false);

        queue<int> q;
        q.push(u);
        visited[u] = true;

        while(!q.empty()) {
            int node = q.front();
            q.pop();

            if(node == v) return true;

            for(int ngbr : adj[node]) {
                if(!visited[ngbr]) {
                    q.push(ngbr);
                    visited[ngbr] = true;
                }
            }
        }
        return false;
    }
};
