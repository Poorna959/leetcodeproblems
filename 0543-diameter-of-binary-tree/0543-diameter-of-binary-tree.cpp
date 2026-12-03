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
private:
    int ans = 0;
    int height(TreeNode *root){
        if(root==NULL)return 0;

        int left = height(root->left);
        int right = height(root->right);
        ans = max(ans,left+right);
        return max(left,right)+1;
    }
public:
    int diameterOfBinaryTree(TreeNode* root) {
        //description
        // GIVEN : ROOT
        // RETURN : LENGTH OF THE DIAMETER OF THE ROOT
        // WHAT IS DIAMETER OF BT :IT IS THE LENGTH F THE LONGEST PATH BTW ANY TWO NODES IN A TREEE AND MAINY THIS PATH MAY OR MAY NOT PASS THROUGH THE ROOT
        
        height(root);
        return ans;  
    }
};