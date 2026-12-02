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
    bool hasPathSum(TreeNode* root, int targetSum) {
        if (root == nullptr) {
            return false;
        }
        TreeNode* prev = root;
        TreeNode* temp = root;
        stack<TreeNode*> hist;
        int sum= 0;
        bool found = true;

        while (found) {
            if(temp -> left != nullptr) {
                hist.push(temp);
                sum += temp -> val;
                temp = temp -> left;
            } else if (temp -> right  != nullptr) {
                hist.push(temp);
                sum += temp -> val;
                temp = temp -> right;
            } else {
                sum += temp -> val;
                if (sum == targetSum){
                    return true;
                }
                prev = temp;
                
                while(temp-> right == nullptr || temp -> right == prev ) {
                    if (temp == root) {
                        found = false;
                        break;
                    }
                    prev = temp;
                    sum -= temp -> val;
                    temp = hist.top();
                    hist.pop();
                }
                if (found) {
                    hist.push(temp);
                    temp = temp -> right;
                }
            } 
        }
        return false;
    }
};