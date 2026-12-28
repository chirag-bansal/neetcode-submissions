class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> elems;
        for(int num: nums){
            if(elems.count(num)) return true;
            else elems.insert(num);
        }
        return false;
    }
};
