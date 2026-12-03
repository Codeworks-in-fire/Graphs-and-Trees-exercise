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
    
    bool BST(TreeNode* root, int min, int max, bool x, bool y) {
        if (root == nullptr) {
            return true;
        }
        if(root -> left != nullptr && (root-> left -> val >= root -> val || (x &&root -> left -> val <= min))) {
            return false;
        }
        if(root -> right != nullptr && (root-> right -> val <= root -> val || (y&&root -> right -> val >= max))) {
            return false;
        }
        return BST(root -> left, min , root -> val, x, true ) && BST(root -> right, root -> val, max, true,y );
    }
    bool isValidBST(TreeNode* root) {
        
        return BST(root,0,0,false,false);

    }
};