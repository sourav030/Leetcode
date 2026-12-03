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
    bool solve(TreeNode* root,int targetSum,int sum){
        if(!root){
            return false;
        }
        if(!root->left and !root->right){
            if(sum+root->val==targetSum){
                return true;
            }
            else{
                return false;
            }
        }
        return solve(root->left,targetSum, sum+root->val) or solve(root->right,targetSum,sum+root->val);
    }
    bool hasPathSum(TreeNode* root, int targetSum) {
        if(!root and targetSum==0)return false;
        return solve(root,targetSum,0);
    }
};