class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        // numbers not unique
        // i, j, k distinct
        // unique triplets

        /*
            Brute Force solution is to find all possibilities of triplets
            n elements O(n^3) triplets
            for every triplet O(1) operation
        */
        sort(nums.begin(), nums.end());
        set<vector<int>> res;
        int n = nums.size();
        for(int i = 0; i < n; i++){

            // Two Sum problem with target = - nums[i]
            unordered_map<int,int> numsLeft;
            for(int j = i + 1; j < n; j++){
                numsLeft[nums[j]]++;
            }
            for(int j = i+1; j < n; j++){
                numsLeft[nums[j]]--;
                if(numsLeft[-nums[i]-nums[j]] > 0){
                    res.insert({nums[i],nums[j],-nums[i]-nums[j]});
                }
            }
        }
        return vector<vector<int>>(res.begin(),res.end());
    }
};
