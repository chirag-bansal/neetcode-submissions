class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n = matrix.size(), m = matrix[0].size();

        int lo = 0, hi = n - 1;
        int mid;
        while(lo <= hi){
            mid = lo + (hi - lo)/2;
            if(matrix[mid][0] <= target && target <= matrix[mid][m-1]) break;
            else if(matrix[mid][0] <= target) lo = mid + 1;
            else hi = mid - 1;
        }

        lo = 0, hi = m - 1;
        while(lo <= hi){
            int mid2 = lo + (hi - lo)/2;
            if(matrix[mid][mid2] == target) return true;
            else if(matrix[mid][mid2] < target) lo = mid2 + 1;
            else hi = mid2 - 1;
        }
        return false;
    }
};
