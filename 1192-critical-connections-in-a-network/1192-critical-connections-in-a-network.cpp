class Solution {
public:
    int timer = 1;

    void dfs(int node, int parent,
             vector<vector<int>>& adj,
             vector<int>& vis,
             vector<int>& tin,
             vector<int>& low,
             vector<vector<int>>& ans) {

        vis[node] = 1;
        tin[node] = low[node] = timer;
        timer++;

        for (auto adjNode : adj[node]) {
            if (adjNode == parent)
                continue;
            if (vis[adjNode]) {
                low[node] = min(low[node], tin[adjNode]);
            }
            else {
                dfs(adjNode, node, adj, vis, tin, low, ans);

                low[node] = min(low[node], low[adjNode]);

                if (low[adjNode] > tin[node]) {
                    ans.push_back({node, adjNode});
                }
            }
        }
    }

    vector<vector<int>> criticalConnections(
        int n, vector<vector<int>>& connections) {

        vector<vector<int>> adj(n);

        for (auto it : connections) {
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }

        vector<int> vis(n, 0);
        vector<int> tin(n);
        vector<int> low(n);

        vector<vector<int>> ans;

        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                dfs(i, -1, adj, vis, tin, low, ans);
            }
        }

        return ans;
    }
};