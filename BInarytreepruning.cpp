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
    bool valid (TreeNode* &root) {
        if (root == nullptr) {
            return false;
        }
        if (root -> val == 1) {
            root = pruneTree(root);
            return false;
        }
        if (root -> left == nullptr ) {
            if (root -> right == nullptr) {
                return true;
            }
            return valid(root -> right);

        } else {
            if (root -> right == nullptr) {
                return valid(root->left);
            }
            if (valid(root->right)) {
                if (valid(root->left)) {
                    return true;
                }
                root -> right = nullptr;
                return false;
            } else {
                if (valid(root->left)) {
                    root -> left = nullptr;
                }
                return false;
            }
        }
    }
    TreeNode* pruneTree(TreeNode* root) {
        if (valid(root -> right)) {
            root -> right = nullptr;
        }
        if (valid(root-> left)) {
            root -> left = nullptr;
        }
        if (root->val == 0 && root->left == nullptr && root->right == nullptr) {
            root = nullptr;
        }
        return root;
    }
};