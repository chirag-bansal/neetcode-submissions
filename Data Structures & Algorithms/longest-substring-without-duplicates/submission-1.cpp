class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> set;
        int maxSize = 0;
        int lo = 0, hi = 0;
        while(hi < s.size()){
            while(set.count(s[hi])){
                set.erase(s[lo]);
                lo++;
            }
            set.insert(s[hi]);
            hi++;
            maxSize = max(maxSize, hi - lo);
        }
        return maxSize;
    }
};
