

class Solution {
  public:
    int minEdges(vector<vector<int>> &adj, int u, int v) {
        int n = adj.size();
        vector<int> dist(n, -1);
        queue<int> q;
        q.push(u);
        dist[u] = 0;
        while(!q.empty()) {
            int node = q.front();
            q.pop();
            if(node == v) return dist[node];
            for(auto &ngbr : adj[node]) {
                if(dist[ngbr] == -1) {
                    dist[ngbr] = dist[node] + 1;
                    q.push(ngbr);
                }
            }
        }
        return -1;
    }
};
