class Solution {
private:
    bool checkPalindrome(string& s, int i, int j, vector<vector<bool>>& dp, vector<vector<bool>>& visit){
        if(visit[i][j]) return dp[i][j];

        visit[i][j] = true;
        if(i == j) dp[i][j] = true;
        else if(j == i+1){
            if(s[i] == s[j]) dp[i][j] = true;
            else dp[i][j] = false;
        }else{
            if(s[i] != s[j]) dp[i][j] = false;
            else dp[i][j] = checkPalindrome(s, i+1,j-1,dp, visit);
        }
        return dp[i][j];
    }
public:
    string longestPalindrome(string s) {
        int n = s.size();
        vector<vector<bool>> dp(n, vector<bool>(n,false));
        vector<vector<bool>> visit(n, vector<bool>(n,false));

        string res = "";
        for(int i = 0; i < n; i++){
            for(int j = i; j < n; j++){
                if(checkPalindrome(s, i,j,dp,visit) && j - i + 1 > res.size()){
                    res = s.substr(i,j-i+1);
                }
            }
        }
        return res;
    }
};
