class Solution:
    def longestCommonSubsequence(self, text1: str, text2: str) -> int:
        n : int = len(text1)
        m : int = len(text2)
        dp = [[0]*m for _ in range(n)]
        maxLen = 0
        for i in range(n):
            for j in range(m):
                if text1[i] == text2[j]:
                    dp[i][j] = 1 + (dp[i-1][j-1] if i > 0 and j > 0 else 0)
                else:
                    val1 = dp[i-1][j] if i > 0 else 0
                    val2 = dp[i][j-1] if j > 0 else 0
                    dp[i][j] = max(val1, val2)
                maxLen = max(maxLen, dp[i][j])
        return maxLen
