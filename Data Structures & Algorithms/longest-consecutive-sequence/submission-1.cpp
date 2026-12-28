class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s;
        for(int num: nums) s.insert(num);
        int maxSize = 0;
        for(int num: nums){
            if(s.count(num)){
                s.erase(num);
                int tempSize = 1;
                int i = 1;
                while(s.count(num - i)){
                    s.erase(num - i);
                    tempSize++;
                    i++;
                }
                i = 1;
                while(s.count(num + i)){
                    s.erase(num + i);
                    tempSize++;
                    i++;
                }
                maxSize = max(maxSize, tempSize);
            }
        }
        return maxSize;
    }
};
