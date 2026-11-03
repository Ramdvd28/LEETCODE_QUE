
class Solution {
public:
    int findUPar(int node, vector<int>& parent) {
        if (node == parent[node])
            return node;

        return parent[node] = findUPar(parent[node], parent);
    }

    void unionSet(int u, int v, vector<int>& parent) {
        int ulp_u = findUPar(u, parent);
        int ulp_v = findUPar(v, parent);

        if (ulp_u != ulp_v) {
            parent[ulp_v] = ulp_u;
        }
    }

    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();

        vector<int> parent(n);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (isConnected[i][j] == 1) {
                    unionSet(i, j, parent);
                }
            }
        }

        int cnt = 0;

        for (int i = 0; i < n; i++) {
            if (findUPar(i, parent) == i)
                cnt++;
        }

        return cnt;
    }
};
