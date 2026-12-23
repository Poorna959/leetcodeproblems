/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        if(root==NULL)return {};
        stack<TreeNode * >st1;
        stack<TreeNode *>st2;
        vector<vector<int>> ans;
        st1.push(root);
        while(!st1.empty() || !st2.empty()){
            vector<int> temp;
            while(!st1.empty()){
                auto node = st1.top();
                st1.pop();

                temp.push_back(node->val);
                if(node->left!=NULL)st2.push(node->left);
                if(node->right!=NULL)st2.push(node->right);
            }
            if(!temp.empty())
            ans.push_back(temp);
            temp.clear();
            while(!st2.empty()){
                auto node = st2.top();
                st2.pop();
                temp.push_back(node->val);
                if(node->right!=NULL)st1.push(node->right);
                if(node->left!=NULL)st1.push(node->left);
                
            }
            if(!temp.empty())
            ans.push_back(temp);
        }   
        return ans;
    }
};