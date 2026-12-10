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
    void solve(TreeNode* root, TreeNode* &dummy){
        if(!root) return;
        solve(root->left,dummy);
        root->left=nullptr;
        dummy->right=root;
        dummy=dummy->right;
        solve(root->right,dummy);
    }
    TreeNode* increasingBST(TreeNode* root) {
        TreeNode* dummy=new TreeNode(-1);
        TreeNode* temp=dummy;
        solve(root,dummy);
        return temp->right;
    }
};