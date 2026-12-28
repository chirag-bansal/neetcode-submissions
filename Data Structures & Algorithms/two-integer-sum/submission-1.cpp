class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,vector<int>> index;
        int n = nums.size();
        for(int i = 0; i < n; i++) {
            int num = nums[i];
            index[num].push_back(i);
        }
        // [3,4,5,6]
        for(int i = 0; i < n; i++){
            int num = nums[i];
            if(num != target-num && index.count(target-num)){
                return {i,index[target-num][0]};
            }else if(num == target - num && index[num].size() > 1){
                return {index[num][0], index[num][1]};
            }
        }
        return {};
    }
};
