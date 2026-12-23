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
void cal(TreeNode *root, int &count,int m){
    if(root==NULL)return;
    if(root->val>=m){
        count++;
        
    }
    
    m = max(root->val,m);
        
    cal(root->left,count,m);
    cal(root->right,count,m);
}
public:
    int goodNodes(TreeNode* root) {
        int count = 0;
        
        cal(root,count,root->val);
        return count ;
    }
};