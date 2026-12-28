class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        vector<int> leftMax(n);
        vector<int> rightMax(n);

        for(int i = 0; i < n; i++){
            if(i == 0) leftMax[i] = height[i];
            else leftMax[i] = max(leftMax[i-1], height[i]);
        }

        for(int i = n - 1; i >= 0; i--){
            if(i == n - 1) rightMax[i] = height[i];
            else rightMax[i] = max(rightMax[i+1], height[i]);
        }

        int rain = 0;
        for(int i = 0; i < n; i++){
            int minMax = min(leftMax[i], rightMax[i]);
            if(minMax > height[i]) rain += (minMax - height[i]);
        }
        return rain;
    }
};
