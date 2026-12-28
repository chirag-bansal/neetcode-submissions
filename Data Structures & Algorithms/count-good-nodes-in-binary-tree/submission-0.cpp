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
    int goodNodes(TreeNode* root) {
        int num = 0;
        goodNodesHelper(root, INT_MIN, num);
        return num;
    }

    void goodNodesHelper(TreeNode* node, int maxVal, int& num){
        if(node->val >= maxVal) num++;

        if(node->left) 
            goodNodesHelper(node->left, max(maxVal, node->val), num);
        if(node->right) 
            goodNodesHelper(node->right, max(maxVal, node->val), num);
    } 
};
