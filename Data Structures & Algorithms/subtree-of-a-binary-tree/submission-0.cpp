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
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        bool val =  equal(root,subRoot);
        if(root->left) val = val || isSubtree(root->left, subRoot);
        if(root->right) val = val || isSubtree(root->right, subRoot);
        return val;
    }

    bool equal(TreeNode* node1, TreeNode* node2){
        if(!node1 && node2) return false;
        else if(node1 && !node2) return false;
        else if(!node1 && !node2) return true;
        else if(node1->val != node2->val){
            return false;
        }else{
            return equal(node1->left,node2->left) && equal(node1->right,node2->right);
        }
    }
};
