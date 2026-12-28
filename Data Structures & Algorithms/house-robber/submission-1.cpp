class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n);
        int globalMax = 0;
        for(int i = 0; i < n; i++){
            if(i > 1) dp[i] = max(dp[i-1], dp[i-2] + nums[i]);
            else if(i == 1) dp[i] = max(dp[i-1], nums[i]);
            else dp[i] = nums[i];
            globalMax = max(globalMax,dp[i]);
        }
        return globalMax;
    }
};
