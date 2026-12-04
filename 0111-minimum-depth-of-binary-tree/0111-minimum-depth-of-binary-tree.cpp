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
    int ans=INT_MAX;
    int solve(TreeNode* root){
        if(!root){
            return 0;
        }
        if(!root->left and !root->right){
            return 1;
        }
        if(!root->left){
            return 1+solve(root->right);
        }
        if(!root->right){
            return 1+solve(root->left);
        }
        int left=solve(root->left);
        int right=solve(root->right);
        return 1+min(left,right);

    }
    int minDepth(TreeNode* root) {
        return solve(root);
    }
};