
class Solution {
public:
    int diameterh(TreeNode* root, int &diameter) {
        if (root == NULL) return 0;

        int lh = diameterh(root->left, diameter);
        int rh = diameterh(root->right, diameter);

        diameter = max(diameter, lh + rh);

        return 1 + max(lh, rh);
    }

    int diameterOfBinaryTree(TreeNode* root) {
        int diameter = 0;
        diameterh(root, diameter);  // Pass the variable
        return diameter;
    }
};
