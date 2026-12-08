
class Solution {
public:
    int maxSum = INT_MIN;

    int solve(TreeNode* root) {
        if (!root) {
            return 0;
        }

        int left = solve(root->left);
        int right = solve(root->right);

        left = max(0, left);
        right = max(0, right);

        maxSum = max(maxSum, left + right + root->val);

        return root->val + max(left, right);
    }

    int maxPathSum(TreeNode* root) {
        solve(root);
        return maxSum;
    }
};
