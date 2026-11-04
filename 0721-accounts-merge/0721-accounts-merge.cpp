class Solution {
public:
    int findUPar(int node, vector<int>& parent) {
        if (node == parent[node])
            return node;

        return parent[node] = findUPar(parent[node], parent);
    }

    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        int n = accounts.size();

        vector<int> parent(n);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        unordered_map<string, int> emailMap;
        for (int i = 0; i < n; i++) {
            for (int j = 1; j < accounts[i].size(); j++) {
                string email = accounts[i][j];

                if (emailMap.find(email) == emailMap.end()) {
                    emailMap[email] = i;
                }
                else {
                    int existingAccount = emailMap[email];

                    int ulp_u = findUPar(i, parent);
                    int ulp_v = findUPar(existingAccount, parent);

                    if (ulp_u != ulp_v) {
                        parent[ulp_v] = ulp_u;
                    }
                }
            }
        }

        vector<vector<string>> mergedEmails(n);

        for (auto it : emailMap) {
            string email = it.first;
            int account = it.second;

            int ultimateParent = findUPar(account, parent);

            mergedEmails[ultimateParent].push_back(email);
        }

        vector<vector<string>> ans;

        for (int i = 0; i < n; i++) {
            if (mergedEmails[i].empty())
                continue;

            sort(mergedEmails[i].begin(), mergedEmails[i].end());

            vector<string> temp;
            temp.push_back(accounts[i][0]); 
            for (auto email : mergedEmails[i]) {
                temp.push_back(email);
            }

            ans.push_back(temp);
        }

        return ans;
    }
};