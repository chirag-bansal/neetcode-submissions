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
            for(int j = i + 1; j < n; j++){
                for(int k = j + 1; k < n; k++){
                    if(nums[i] + nums[j] + nums[k] == 0){
                        res.insert({nums[i],nums[j],nums[k]});
                    }
                }
            }
        }
        return vector<vector<int>>(res.begin(),res.end());
    }
};
