class Solution {
public:
    int maxArea(vector<int>& heights) {
        int lo = 0, hi = heights.size() - 1;
        int maxVal = 0;
        while(lo < hi){
            maxVal = max(maxVal, min(heights[lo], heights[hi]) * (hi - lo));
            if(heights[lo] < heights[hi]) lo ++;
            else hi --;
        }
        return maxVal;
    }
};
