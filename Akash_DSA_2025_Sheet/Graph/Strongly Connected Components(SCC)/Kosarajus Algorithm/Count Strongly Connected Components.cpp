

class Solution {
  public:
    void dfs1(int u, vector<vector<int>>& adj,
              vector<bool>& vis, stack<int>& st) {

        vis[u] = true;

        for(int &v : adj[u]) {
            if(!vis[v]) {
                dfs1(v, adj, vis, st);
            }
        }

        st.push(u);
    }

    void dfs2(int u, vector<vector<int>>& adj,
              vector<bool>& vis) {

        vis[u] = true;

        for(int &v : adj[u]) {
            if(!vis[v]) {
                dfs2(v, adj, vis);
            }
        }
    }

    int countSCC(vector<vector<int>>& adj) {

        int V = adj.size();

        // Step 1: Store vertices according to finishing time
        stack<int> st;
        vector<bool> vis(V, false);

        for(int i = 0; i < V; i++) {
            if(!vis[i]) {
                dfs1(i, adj, vis, st);
            }
        }

        // Step 2: Reverse the graph
        vector<vector<int>> adjrev(V);

        for(int u = 0; u < V; u++) {
            for(int &v : adj[u]) {
                adjrev[v].push_back(u);
            }
        }

        // Step 3: DFS on reversed graph
        vis.assign(V, false);

        int cnt = 0;

        while(!st.empty()) {
            int u = st.top();
            st.pop();

            if(!vis[u]) {
                dfs2(u, adjrev, vis);
                cnt++;
            }
        }

        return cnt;
    }
};



class Solution
{
	public:
	void dfsfill(int u,vector<vector<int>>&adj,vector<bool>&visited,stack<int>&st){
	    visited[u]=true;
	    
	    for(int &v:adj[u]){
	        if(!visited[v]){
	            dfsfill(v,adj,visited,st);
	        }
	    }
	    st.push(u);
	}
	//Function to find number of strongly connected components in the graph.
	
	void dfscall(int u,vector<vector<int>>&adjrev,vector<bool>&visited){
	    visited[u]=true;
	    for(int &v:adjrev[u]){
	        if(!visited[v]){
	            dfscall(v,adjrev,visited);
	        }
	    }
	}
    int kosaraju(int V, vector<vector<int>>& adj)
    {
        //code here
        stack<int>st;
        vector<bool>visited(V,false);
        for(int i=0;i<V;i++){
            if(!visited[i]){
                dfsfill(i,adj,visited,st);
            }
        }
        vector<vector<int>>adjrev(V);
        for(int u=0;u<V;u++){
            for(int &v:adj[u]){
                adjrev[v].push_back(u);
            }
        }
        int countscc=0;
        visited=vector<bool>(V,0);
        while(!st.empty()){
            int node=st.top();
            st.pop();
            // if(visited[node]==true) st.pop();
            
             if(!visited[node]){
                dfscall(node,adjrev,visited);
                countscc++;
            }
        }
        return countscc;
    }
};


