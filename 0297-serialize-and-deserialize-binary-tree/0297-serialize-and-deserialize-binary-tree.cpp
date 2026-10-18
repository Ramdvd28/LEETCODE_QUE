class Codec {
public:
    string serialize(TreeNode* root) {
        if (!root) return "null";
        queue<TreeNode*> q;
        q.push(root);
        string res;
        while (!q.empty()) {
            TreeNode* node = q.front(); q.pop();
            if (node) {
                res += to_string(node->val) + ",";
                q.push(node->left);
                q.push(node->right);
            } else {
                res += "null,";
            }
        }
        return res;
    }

    
TreeNode* deserialize(string data) {
    if (data == "null") return nullptr;

    vector<string> arr;
    string temp = "";

    // Split the string using commas
    for (char ch : data) {
        if (ch == ',') {
            arr.push_back(temp);
            temp = "";
        } else {
            temp += ch;
        }
    }

    TreeNode* root = new TreeNode(stoi(arr[0]));

    queue<TreeNode*> q;
    q.push(root);

    int i = 1;

    while (!q.empty() && i < arr.size()) {
        TreeNode* node = q.front();
        q.pop();

        // Left child
        if (arr[i] != "null") {
            node->left = new TreeNode(stoi(arr[i]));
            q.push(node->left);
        }
        i++;

        // Right child
        if (i < arr.size() && arr[i] != "null") {
            node->right = new TreeNode(stoi(arr[i]));
            q.push(node->right);
        }
        i++;
    }

    return root;
}
};