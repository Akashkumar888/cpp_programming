

class DSU {
public:
    vector<int> parent;
    vector<int> size;
    vector<int> rank;

    DSU(int n) {
        parent.resize(n);
        size.resize(n, 1);
        rank.resize(n, 0);

        for (int i = 0; i < n; i++)
            parent[i] = i;
    }

    int find(int i) {
        if (i == parent[i]) return i;
        return parent[i] = find(parent[i]);
    }

    // -------- UNION BY SIZE --------
    void unionsetBySize(int x, int y) {
        int x_parent = find(x);
        int y_parent = find(y);

        if (x_parent == y_parent) return;

        if (size[x_parent] < size[y_parent]) {
            parent[x_parent] = y_parent;
            size[y_parent] += size[x_parent];
        }
        else {
            parent[y_parent] = x_parent;
            size[x_parent] += size[y_parent];
        }
    }

    // -------- UNION BY RANK --------
    void unionsetByRank(int x, int y) {
        int x_parent = find(x);
        int y_parent = find(y);

        if (x_parent == y_parent) return;

        if (rank[x_parent] < rank[y_parent]) {
            parent[x_parent] = y_parent;
        }
        else if (rank[x_parent] > rank[y_parent]) {
            parent[y_parent] = x_parent;
        }
        else {
            parent[y_parent] = x_parent;
            rank[x_parent]++;
        }
    }
};

class Solution {
  public:
    bool isTree(int V, vector<vector<int>>& edges) {
        // A tree must contain exactly V-1 edges
        if (edges.size() != V - 1) return false;

        DSU dsu(V);

        // Check cycle using DSU
        for (auto &e : edges) {
            int u = e[0];
            int v = e[1];

            int u_parent = dsu.find(u);
            int v_parent = dsu.find(v);

            // Cycle detected
            if (u_parent == v_parent) return false;

            dsu.unionsetByRank(u, v);
        }

        // V-1 edges and no cycle means connected tree
        return true;
    }
};
