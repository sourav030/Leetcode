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
    unordered_map<int,vector<pair<int,int>>>mp;
    int mini=INT_MAX;
    int maxi=INT_MIN;
    void solve(TreeNode* root, int idx, int idx2){
        if(!root) return;
        mp[idx].push_back({idx2,root->val});
        mini=min(mini,idx);
        maxi=max(maxi,idx);
        solve(root->left, idx-1,idx2+1);
        solve(root->right,idx+1,idx2+1);

    }
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        solve(root,0,0);
        vector<vector<int>>ans;
        for(int i=mini; i<=maxi; i++){
            sort(mp[i].begin(),mp[i].end());
            vector<int>arr;
            for(auto ele:mp[i]){
                arr.push_back(ele.second);
            }
            ans.push_back(arr);
        }
        return ans;
    }
};