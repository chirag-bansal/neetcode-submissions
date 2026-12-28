class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<int,int> freq;

        for(char ch: s) freq[ch]++;
        for(char ch: t) freq[ch]--;

        for(auto it = freq.begin(); it != freq.end(); it++)
            if(it->second != 0)
                return false;
                
        return true;
    }
};
