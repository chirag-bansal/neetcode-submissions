class Solution {
public:
    int maxProfit(vector<int>& nums) {
        int minTillNow = INT_MAX;
        int profit = 0;
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] <= minTillNow) minTillNow = nums[i];
            else profit = max(profit, nums[i] - minTillNow);
        }
        return profit;
    }
};
