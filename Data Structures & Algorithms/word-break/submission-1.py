class Solution:
    def pres(self, s:str, d: List[str], j: int, i: int):
        w = s[j:i+1]
        for word in d:
            if w == word:
                return True
        return False

    def wordBreak(self, s: str, d: List[str]) -> bool:
        n = len(s)
        f = [False] * (n+1)
        f[0] = True
        for i in range(n):
            for j in range(i+1):
                if f[j] == True and self.pres(s,d,j,i) == True:
                    f[i+1] = True
                    break
        return f[n] 