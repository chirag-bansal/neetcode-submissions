class Solution {
public:
    vector<int> dp;
    int coinChange(vector<int>& coins, int amount) {
        dp = vector<int>(amount + 1, INT_MAX);
        for(int i = 0; i <= amount; i++){
            coinChangeHelper(coins,i);
        }
        return dp[amount] == INT_MAX ? -1: dp[amount];
    }
    void coinChangeHelper(vector<int>& coins, int x){
        if(x == 0){
            dp[x] = 0;
            return;
        }
        int minVal = INT_MAX;
        for(int coin: coins){
            if(x >= coin && dp[x-coin] != INT_MAX){
                minVal = min(minVal, dp[x-coin] + 1);
            }
        }
        dp[x] = minVal;
    }
};
