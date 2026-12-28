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
private:
    void generateSortedVector(TreeNode* node, vector<int>& nums){
        if(node->left) generateSortedVector(node->left, nums);
        nums.push_back(node->val);
        if(node->right) generateSortedVector(node->right, nums);
    }
public:
    int kthSmallest(TreeNode* root, int k) {
        vector<int> nums;
        generateSortedVector(root, nums);
        return nums[k-1];
    }
};
