class Solution {
public:
    int widthOfBinaryTree(TreeNode* root) {
        if(root == NULL)
            return 0;

        queue<pair<TreeNode*, long long>> q;

        q.push({root, 0}); 
        int ans = 0;     

        while(!q.empty())
        {
            int cnt = q.size();
            long long mmin = q.front().second;
            long long first, last;

            for(int i = 0; i < cnt; ++i)
            {
                long long curr_id = q.front().second - mmin;
                TreeNode* node = q.front().first;

                q.pop();

                if(i == 0) first = curr_id;
                if(i == cnt - 1) last = curr_id; 

                if(node->left != NULL)
                    q.push({node->left, 2LL * curr_id + 1});

                if(node->right != NULL)
                    q.push({node->right, 2LL * curr_id + 2});
            }

            ans = max(ans, (int)(last - first + 1));
        }

        return ans;
    }
};