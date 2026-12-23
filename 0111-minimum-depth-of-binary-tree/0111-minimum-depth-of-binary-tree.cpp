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
    int minDepth(TreeNode* root) {
        if(root==NULL)return 0;
        int ans = INT_MAX;
        queue<pair<TreeNode *,int >>q;
        q.push({root,1});
        while(!q.empty()){
            int n = q.size();
            for(int i=0;i<n;i++){
                auto [node,d] = q.front();
                q.pop();
                if(node->left==NULL && node->right==NULL){
                ans = min(ans,d);
                }

                if(node->left!=NULL)q.push({node->left,d+1});
                if(node->right!=NULL)q.push({node->right,d+1});
            }
            }
        
        return ans;
    }
};