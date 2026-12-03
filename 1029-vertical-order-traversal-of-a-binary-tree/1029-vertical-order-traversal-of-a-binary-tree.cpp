class Solution {
public:
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        vector<vector<int>> ans;
        if (root == nullptr) return ans;

        // map[col][row] -> multiset of values (handles automatic sorting)
        map<int, map<int, multiset<int>>> memo;
        
        // queue stores: {node, {col, row}}
        queue<pair<TreeNode*, pair<int, int>>> q;
        q.push({root, {0, 0}});
        
        while (!q.empty()) {
            auto [curr, coords] = q.front();
            int col = coords.first;
            int row = coords.second;
            q.pop();
            
            // Inserts value; multiset automatically sorts identical row/col nodes
            memo[col][row].insert(curr->val);
            
            if (curr->left != nullptr) {
                q.push({curr->left, {col - 1, row + 1}});
            }
            if (curr->right != nullptr) {
                q.push({curr->right, {col + 1, row + 1}});
            }
        }
        
        // Flatten the map structure into the final answer
        for (auto& [col, rowMap] : memo) {
            vector<int> col_values;
            for (auto& [row, values] : rowMap) {
                col_values.insert(col_values.end(), values.begin(), values.end());
            }
            ans.push_back(col_values);
        }
        
        return ans;
    }
};
