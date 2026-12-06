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
    int countNodes(TreeNode* root) {
        if (root==NULL)return 0;

        int left = 0;
        auto curr = root;
        while(curr!=nullptr){
            left++;
            curr=curr->left;
        }
        int right = 0;
        curr = root;
        while(curr!=nullptr){
            right++;
            curr=curr->right;
        }

        if(left==right){
            return (1<<left)-1;
        }
        
        return 1+countNodes(root->left)+countNodes(root->right);
    }
};