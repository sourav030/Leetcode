/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    unordered_map<TreeNode*,vector<TreeNode*>>mp;
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        queue<TreeNode*>q;
        q.push(root);
        while(!q.empty()){
            TreeNode* node=q.front();
            q.pop();
            TreeNode* left=node->left;
            TreeNode* right=node->right;
            if(left){
                mp[node].push_back(left);
                mp[left].push_back(node);
                q.push(left);
            }
            if(right){
                mp[right].push_back(node);
                mp[node].push_back(right);
                q.push(right);
            }
        }
        vector<int>arr(1000,0);
        vector<int>ans;
        queue<pair<TreeNode*,int>>q1;
        q1.push({target,0});
        while(!q1.empty()){
            TreeNode* node=q1.front().first;
            int dist=q1.front().second;
            q1.pop();
            if(dist==k){
                ans.push_back(node->val);
            }
            arr[node->val]=1;
            for(auto ele:mp[node]){
                if(!arr[ele->val]){
                    q1.push({ele,dist+1});
                }
            }
        }
        return ans;

    }
};