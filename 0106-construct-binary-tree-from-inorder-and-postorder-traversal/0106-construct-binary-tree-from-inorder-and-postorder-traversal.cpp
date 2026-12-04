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
    unordered_map<int,int>mp;
    TreeNode* solve(vector<int>& inorder, vector<int>& postorder, int &idx, int start, int end){
        if(start>end or idx<0){
            return nullptr;
        }
        TreeNode* root=new TreeNode(postorder[idx]);
        int mid=mp[postorder[idx--]];
        root->right=solve(inorder, postorder,idx,mid+1,end);
        root->left=solve(inorder, postorder,idx,start,mid-1);
        return root;
    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        for(int i=0; i<inorder.size(); i++){
            mp[inorder[i]]=i;
        }
        int idx=inorder.size()-1;
        int start=0;
        int end=idx;
        return solve(inorder,postorder,idx,start,end);
    }
};