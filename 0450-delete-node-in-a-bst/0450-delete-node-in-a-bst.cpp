
class Solution {
public:
    void solve(TreeNode* root, int key, TreeNode* prev) {
        if (!root) {
            return;
        }

        if (root->val == key) {

         
            if (!root->left && !root->right) {
                if (!prev) {
                    return;
                }

                if (prev->left == root) {
                    prev->left = nullptr;
                }
                else {
                    prev->right = nullptr;
                }

                delete root;
                return;
            }

          
            else if (root->right) {

                
                TreeNode* temp = root->right;
                TreeNode* parent = root;

                while (temp->left) {
                    parent = temp;
                    temp = temp->left;
                }

                root->val = temp->val;

              
                if (parent == root) {
                    parent->right = temp->right;
                }
                else {
                    parent->left = temp->right;
                }

                delete temp;
                return;
            }

           
            else {
                if (!prev) {
                 
                    TreeNode* temp = root->left;
                    root->val = temp->val;
                    root->left = temp->left;
                    root->right = temp->right;
                    delete temp;
                    return;
                }

                if (prev->left == root) {
                    prev->left = root->left;
                }
                else {
                    prev->right = root->left;
                }

                delete root;
                return;
            }
        }

        if (root->val < key) {
            solve(root->right, key, root);
        }
        else {
            solve(root->left, key, root);
        }
    }

    TreeNode* deleteNode(TreeNode* root, int key) {

        if (!root) {
            return nullptr;
        }

    
        if (root->val == key) {

            if (!root->left && !root->right) {
                delete root;
                return nullptr;
            }

            if (!root->left) {
                TreeNode* temp = root->right;
                delete root;
                return temp;
            }

            if (!root->right) {
                TreeNode* temp = root->left;
                delete root;
                return temp;
            }

            TreeNode* temp = root->right;

            while (temp->left) {
                temp = temp->left;
            }

            root->val = temp->val;
            solve(root->right, temp->val, root);

            return root;
        }

        solve(root, key, nullptr);

        return root;
    }
};
