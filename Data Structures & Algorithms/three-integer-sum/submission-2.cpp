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

            int lo = i+1, hi = n-1;
            while(lo < hi){
                int tempSum = nums[i] + nums[lo] + nums[hi];
                if(tempSum == 0){
                    res.insert({nums[i],nums[lo],nums[hi]});
                    lo++;
                    hi--;
                }else if(tempSum < 0){
                    lo++;
                }else{
                    hi --;
                }
            }
        }
        return vector<vector<int>>(res.begin(),res.end());
    }
};
