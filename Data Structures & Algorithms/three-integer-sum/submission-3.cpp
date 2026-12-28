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
        set<vector<int>> result;
        int n = nums.size();
        for(int i = 0; i < n; i++){
            int lo = i + 1;
            int hi = n - 1;
            while(lo < hi){
                int sum = nums[i] + nums[hi] + nums[lo];
                if(sum == 0){
                    result.insert({nums[i],nums[lo], nums[hi]});
                    lo++;
                    hi--;
                }else if(sum < 0){
                    lo ++;
                }else{
                    hi--;
                }
            }
        }
        return vector<vector<int>>(result.begin(), result.end());
    }
};
