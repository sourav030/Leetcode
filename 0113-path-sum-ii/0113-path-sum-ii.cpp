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
    vector<vector<int>>ans;
    void solve(TreeNode* root, int sum, vector<int>arr, int targetSum){
        if(!root){
           
            return;
        }
        sum+=root->val;
        arr.push_back(root->val);
        if(!root->left and !root->right){
             if(sum==targetSum) ans.push_back(arr);
             return;
        }
        solve(root->left,sum,arr,targetSum);
        solve(root->right,sum,arr,targetSum);
    }
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<int>arr;
        solve(root,0,arr,targetSum);
        return ans;
    }
};