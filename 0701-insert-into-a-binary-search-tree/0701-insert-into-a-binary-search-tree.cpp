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
    void solve(TreeNode* root, int val, TreeNode* prev){
        if(!root){
            TreeNode* Node=new TreeNode(val);
            if(prev->val<val){
                prev->right=Node;
                return;
            }
            else{
                prev->left=Node;
                return;
            }
        }
        if(root->val<val){
        solve(root->right,val,root);
        }
        else{
        solve(root->left,val,root);
        }
    }
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        if(!root){
            TreeNode* a=new TreeNode(val);
            return a;
        }
        TreeNode* prev=nullptr;
        solve(root,val,prev);
        return root;
    }
};