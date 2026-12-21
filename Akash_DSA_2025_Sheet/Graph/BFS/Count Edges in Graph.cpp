

class Solution {
  public:
    int countEdges(vector<vector<int>> &adj) {
        int count = 0;

        // Count total adjacent vertices in the graph.
        // In an undirected graph, every edge is stored
        // twice: once in each endpoint's adjacency list.
        for(int i = 0; i < adj.size(); i++) {
            count += adj[i].size();
        }

        // Divide by 2 to avoid counting every edge twice.
        return count / 2;
    }
};
// Formula:
       // Total adjacency entries = 2 * E
       // Because every undirected edge is stored twice.


// Formula:
// E = Total adjacency entries / 2
