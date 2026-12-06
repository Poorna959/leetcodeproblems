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
        if(root==NULL){
            return 0;
        }
        // if(root->left==NULL)
        // return minDepth(root->right)+1;
        // if(root->right==NULL)
        // return minDepth (root->left)+1;
        // int left = minDepth(root->left);
        // int right = minDepth(root->right);
        // if(root->left==NULL || root->right==NULL)return left+right+1;
        // return min(left,right)+1;
        queue<std::pair<TreeNode*, int>> q;
        q.push({root, 1});
        
        while (!q.empty()) {
            auto [node, depth] = q.front();
            q.pop();
            
            // The magic of BFS: The very first leaf node we encounter
            // is guaranteed to give us the minimum depth of the tree.
            if (node->left == nullptr && node->right == nullptr) {
                return depth;
            }
            
            // Push left child to the queue if it exists
            if (node->left != nullptr) {
                q.push({node->left, depth + 1});
            }
            
            // Push right child to the queue if it exists
            if (node->right != nullptr) {
                q.push({node->right, depth + 1});
            }
        }
        
        return 0;


    }
};