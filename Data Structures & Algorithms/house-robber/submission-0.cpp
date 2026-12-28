class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n);
        int globalMax = 0;
        for(int i = 0; i < n; i++){
            int val = 0;
            for(int j = 0; j < i-1; j++){
                val = max(val, dp[j]);
            }
            dp[i] = val + nums[i];
            globalMax = max(globalMax,dp[i]);
        }
        return globalMax;
    }
};
