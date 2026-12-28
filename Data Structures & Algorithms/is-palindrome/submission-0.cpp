class Solution {
public:
    bool isPalindrome(string s) {
        int i = 0, j = s.size() - 1;
        while(!isAlphaNum(s[i])) i++;
        while(!isAlphaNum(s[j])) j--;
        while(i <= j){
            if(tolower(s[i]) != tolower(s[j])) return false;
            else{
                i++;
                j--;
                while(!isAlphaNum(s[i])) i++;
                while(!isAlphaNum(s[j])) j--;
            }
        }
        return true;
    }
    bool isAlphaNum(char ch){
        return (ch >= 'a' && ch <= 'z') || 
                (ch >= '0' && ch <= '9') ||
                (ch >= 'A' && ch <= 'Z');
    }
};
