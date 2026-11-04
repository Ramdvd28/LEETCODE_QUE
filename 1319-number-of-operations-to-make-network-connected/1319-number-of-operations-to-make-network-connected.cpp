class Solution {
public:
    int findUPar(int node, vector<int>& parent) {
        if (node == parent[node])
            return node;

        return parent[node] = findUPar(parent[node], parent);
    }

    int makeConnected(int n, vector<vector<int>>& connections) {
        if (connections.size() < n - 1)
            return -1;

        vector<int> parent(n);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        int extra = 0;


        for (auto it : connections) {
            int u = it[0];
            int v = it[1];

            int ulp_u = findUPar(u, parent);
            int ulp_v = findUPar(v, parent);

            if (ulp_u == ulp_v) {
                extra++;
            }
            else {
                parent[ulp_v] = ulp_u;
            }
        }
        int components = 0;

        for (int i = 0; i < n; i++) {
            if (findUPar(i, parent) == i) {
                components++;
            }
        }
        if (extra >= components - 1)
            return components - 1;

        return -1;
    }
};