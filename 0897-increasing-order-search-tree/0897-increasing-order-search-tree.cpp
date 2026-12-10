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
    void solve(TreeNode* root, vector<int>&vec){
        if(!root) return;
        solve(root->left,vec);
        vec.push_back(root->val);
        solve(root->right,vec);
    }
    TreeNode* buildTree(vector<int>&nums,int &idx){
        if(idx>=nums.size()){
            return nullptr;
        }
        TreeNode* root= new TreeNode(nums[idx++]);
        root->right=buildTree(nums,idx);
        return root;
    }
    TreeNode* increasingBST(TreeNode* root) {
        vector<int>vec;
        solve(root,vec);
        int idx=0;
        return buildTree(vec,idx);
    }
};