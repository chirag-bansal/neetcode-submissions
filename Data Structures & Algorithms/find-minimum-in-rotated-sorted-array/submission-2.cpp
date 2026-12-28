class Solution {
public:
    int findMin(vector<int> &nums) {
        /*
            3 4 5 1 2
            2 3 4 5 1
        */
        int lo = 0, hi = nums.size() - 1;
        int res = nums[0];
        while(lo <= hi){
            int mid = lo + (hi - lo)/2;
            if(nums[mid] > nums[lo] && nums[mid] < nums[hi]) return nums[lo];
            else if(nums[mid] < nums[lo] && nums[mid] < nums[hi]){
                res = min(res,nums[mid]);
                hi = mid - 1;
            }else{
                res = min(res,nums[mid]);
                lo = mid + 1;
            }
        }
        return res;
    }
};
