class Solution {
public:
    bool dfs(int node, vector<int>& vis,
             vector<int> adj[]) {

        vis[node] = 1;

        for (auto it : adj[node]) {
            if (vis[it] == 1)
                return false;

            if (vis[it] == 0) {
                if (dfs(it, vis, adj) == false)
                    return false;
            }
        }

        vis[node] = 2;
        return true;
    }

    bool canFinish(int numCourses,
                   vector<vector<int>>& prerequisites) {

        vector<int> adj[numCourses];

        for (auto it : prerequisites) {
            adj[it[1]].push_back(it[0]);
        }

        vector<int> vis(numCourses, 0);

        for (int i = 0; i < numCourses; i++) {
            if (vis[i] == 0) {
                if (dfs(i, vis, adj) == false)
                    return false;
            }
        }

        return true;
    }
};