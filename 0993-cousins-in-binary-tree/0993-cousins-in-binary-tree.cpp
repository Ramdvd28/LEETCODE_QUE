
class Solution {
public:
    int depth(TreeNode* root, int val) {
        if (root == NULL) return -1;
        if (root->val == val) return 0;

        int left = depth(root->left, val);
        if (left != -1) return left + 1;

        int right = depth(root->right, val);
        if (right != -1) return right + 1;

        return -1;
    }

    bool isSibling(TreeNode* root, int x, int y) {
        if (root == NULL) return false;

        if (root->left && root->right) {
            if ((root->left->val == x && root->right->val == y) ||
                (root->left->val == y && root->right->val == x))
                return true;
        }

        return isSibling(root->left, x, y) ||
               isSibling(root->right, x, y);
    }

    bool isCousins(TreeNode* root, int x, int y) {
        return depth(root, x) == depth(root, y) &&
               !isSibling(root, x, y);
    }
};
