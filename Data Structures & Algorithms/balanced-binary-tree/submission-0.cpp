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
    bool isBalanced(TreeNode* root) {
        return isBalancedHelper(root).second;
    }

    pair<int, bool> isBalancedHelper(TreeNode* node){
        if(!node) return {0,true};
        else{
            pair<int,bool> l = isBalancedHelper(node->left);
            pair<int,bool> r = isBalancedHelper(node->right);
            int height = max(l.first,r.first)+1;
            if(!l.second || !r.second) return {height,false};
            else if(abs(l.first-r.first) <= 1) return {height,true};
            else return {height,false};
        }
    }
};
