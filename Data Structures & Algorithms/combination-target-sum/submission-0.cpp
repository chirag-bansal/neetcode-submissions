class Solution {
private:
    void sumHelper(vector<vector<int>>& res,
        vector<int>& nums,
        vector<int>& subset,
        int target, int index){
        if(target == 0){
            res.push_back(subset);
            return;
        }
        else if(target < 0 || index >= nums.size()) {
            return;
        }
        subset.push_back(nums[index]);
        sumHelper(res, nums, subset, target - nums[index], index);
        subset.pop_back();
        sumHelper(res, nums, subset, target, index + 1);
    }
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> res;
        vector<int> subset;
        sumHelper(res, nums, subset, target, 0);
        return res;
    }
};
