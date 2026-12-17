class Solution {
    void dfs(TreeNode* root, vector<string>& memo, string path) {
        if (root == nullptr) return;
        
        if (root->left == nullptr && root->right == nullptr) {
            path += to_string(root->val);
            memo.push_back(path);
            return;
        }
        
        path += to_string(root->val) + "->";
        dfs(root->left, memo, path);
        dfs(root->right, memo, path);
    }

public:
    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string> result;
        dfs(root, result, "");
        return result;
    }
};
