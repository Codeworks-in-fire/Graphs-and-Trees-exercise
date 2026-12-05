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
    bool valid (TreeNode* root) {
        if (root == nullptr) {
            return true;
        }
        if (root -> val == 1) {
            pruneTree(root);
        }
        if (root -> left == nullptr ) {
            if (root -> right == nullptr) {

            }
        }
    }
    TreeNode* pruneTree(TreeNode* root) {
        
    }
};