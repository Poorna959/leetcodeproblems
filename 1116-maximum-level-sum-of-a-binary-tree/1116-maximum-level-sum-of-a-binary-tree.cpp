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
    int maxLevelSum(TreeNode* root) {
        
        int ans=0;
        int summax = INT_MIN;
        queue<TreeNode *>q;
        q.push(root);
        int i=1;
        while(!q.empty()){
            int n = q.size();
            int sum=0;
            for(int i=0;i<n;i++){
                TreeNode * curr = q.front();
                sum+=curr->val;
                q.pop();
                if(curr->left!=NULL)q.push(curr->left);
                if(curr->right!=NULL)q.push(curr->right);
            }
            if(sum>summax)
                {ans = i;summax=sum;}
            i++;
        }
        return ans;
    }
};