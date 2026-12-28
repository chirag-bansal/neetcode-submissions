class Solution {
private:
    int robHelper(vector<int> nums){
        int n = nums.size();
        vector<int> dp(n);
        for(int i = 0; i < n; i++){
            if(i == 0) dp[i] = nums[i];
            else if(i == 1) dp[i] = max(dp[i-1], nums[i]);
            else dp[i] = max(nums[i] + dp[i-2], dp[i-1]);
        }
        return dp[n-1];
    }

public:
    int rob(vector<int>& nums) {
        if(nums.size() == 1) return nums[0];
        else return max(
            robHelper(vector<int>(nums.begin(), nums.end() - 1)),
            robHelper(vector<int>(nums.begin() + 1, nums.end()))
            );
    }
};
