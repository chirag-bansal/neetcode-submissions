class Solution {
private:
    void permute(const vector<int>& nums, vector<int>& taken, unordered_set<int>& set, vector<vector<int>>& res){
        if(taken.size() == nums.size()){
            res.push_back(taken);
            return;
        }
        for(int i = 0; i < nums.size(); i++){
            if(set.count(nums[i])) continue;
            else{
                taken.push_back(nums[i]);
                set.insert(nums[i]);
                permute(nums, taken, set, res);
                taken.pop_back();
                set.erase(nums[i]);
            }
        }
    }
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> taken;
        unordered_set<int> set;
        permute(nums, taken, set, res);
        return res;
    }
};
