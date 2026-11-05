class Solution {
public:
    int findUPar(int node, vector<int>& parent) {
        if (node == parent[node])
            return node;

        return parent[node] = findUPar(parent[node], parent);
    }

    int largestIsland(vector<vector<int>>& grid) {
        int n = grid.size();

        vector<int> parent(n * n);
        vector<int> size(n * n, 1);
        for (int i = 0; i < n * n; i++) {
            parent[i] = i;
        }

        int delrow[] = {-1, 0, 1, 0};
        int delcol[] = {0, 1, 0, -1};

        for (int row = 0; row < n; row++) {
            for (int col = 0; col < n; col++) {

                if (grid[row][col] == 0) continue;

                int node = row * n + col;

                for (int i = 0; i < 4; i++) {
                    int nrow = row + delrow[i];
                    int ncol = col + delcol[i];

                    if (nrow >= 0 && nrow < n &&
                        ncol >= 0 && ncol < n &&
                        grid[nrow][ncol] == 1) {

                        int adjNode = nrow * n + ncol;

                        int ulp_node = findUPar(node, parent);
                        int ulp_adj = findUPar(adjNode, parent);
                        if (ulp_node != ulp_adj) {
                            parent[ulp_adj] = ulp_node;
                            size[ulp_node] += size[ulp_adj];
                        }
                    }
                }
            }
        }

        int ans = 0;
        for (int row = 0; row < n; row++) {
            for (int col = 0; col < n; col++) {

                if (grid[row][col] == 1) continue;

                set<int> components;
                for (int i = 0; i < 4; i++) {
                    int nrow = row + delrow[i];
                    int ncol = col + delcol[i];

                    if (nrow >= 0 && nrow < n &&
                        ncol >= 0 && ncol < n &&
                        grid[nrow][ncol] == 1) {

                        int adjNode = nrow * n + ncol;
                        components.insert(findUPar(adjNode, parent));
                    }
                }

                int totalSize = 1; 

                for (auto parentNode : components) {
                    totalSize += size[parentNode];
                }

                ans = max(ans, totalSize);
            }
        }
        for (int i = 0; i < n * n; i++) {
            ans = max(ans, size[findUPar(i, parent)]);
        }

        return ans;
    }
};