
class Solution {
  public:
    int countPaths(vector<vector<int>> &adj, int u, int v) {
        // code here
        int MOD=1e9+7;
        int V=adj.size();
        vector<int>ways(V,0);
        vector<int>indegree(V,0);
        for(int i=0;i<V;i++){
            for(int j=0;j<adj[i].size();j++){
                indegree[adj[i][j]]++;
            }
        }
        ways[u]=1;
        queue<int>q;
        for(int i=0;i<V;i++){
            if(indegree[i]==0)q.push(i);
        }
        while(!q.empty()){
            int node=q.front();
            q.pop();
            for(auto &ngbr:adj[node]){
                ways[ngbr]=(ways[ngbr]+ways[node])%MOD;
                    indegree[ngbr]--;
                    if(indegree[ngbr]==0){
                    q.push(ngbr);
                }
            }
        }
        return ways[v];
    }
};