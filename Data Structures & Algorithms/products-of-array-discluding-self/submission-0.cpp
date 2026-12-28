class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int product = 1;
        int zeros = 0;
        for(int num: nums){
            if(num != 0) product *= num;
            else zeros++;
        }
        vector<int> res;
        for(int num: nums){
            if(zeros >= 2) res.push_back(0);
            else if(zeros == 1 && num == 0) res.push_back(product);
            else if(zeros == 1) res.push_back(0);
            else res.push_back(product/num);
        }
        return res;
    }
};
