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
    void era(string& l) {
        while (l.size() > 2 && l.substr(l.size() - 2) != "->" ) {
            l.pop_back();
        }
        if(l.size() > 2) {
            l.pop_back();
            l.pop_back();
        }
        
    }
    vector<string> binaryTreePaths(TreeNode* root) {
       TreeNode* prev = root;
       TreeNode* temp = root;
       stack<TreeNode*> hist;
       string s = to_string(root -> val);
       vector<string> final;
       bool found = true;
       while (found) {
        if(temp -> left != nullptr) {
            hist.push(temp);
            temp = temp -> left;
            s += "->" + to_string(temp -> val);
        } else if (temp -> right  != nullptr) {
            hist.push(temp);
            temp = temp -> right;
            s += "->" + to_string(temp -> val);
        } else {
            final.push_back(s);
            prev = temp;
            while(temp-> right == nullptr || temp -> right == prev ) {
                if (temp == root) {
                    found = false;
                    break;
                }
                prev = temp;
                era(s);
                temp = hist.top();
                hist.pop();
            }
            if (found) {
                hist.push(temp);
                temp = temp -> right;
                s += "->" + to_string(temp -> val);
            }
        }
       } 
       return final;
    }
};