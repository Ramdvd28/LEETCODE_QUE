
class Solution {
public:
    bool isValidBST(TreeNode* root) {
        long long min = LLONG_MIN;
        long long max = LLONG_MAX;
        return bst(root, min, max);
    }

    bool bst(TreeNode* root, long long min, long long max) {
        if (root == NULL) return true;

        if (root->val >= max || root->val <= min)
            return false;

        return bst(root->left, min, root->val) &&
               bst(root->right, root->val, max);
    }
};
