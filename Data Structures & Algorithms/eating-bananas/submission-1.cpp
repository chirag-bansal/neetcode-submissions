class Solution {    
public:
    int hoursTaken(vector<int>& piles, int k){
        int hours = 0;
        for(int pile: piles) {
            hours += ceil((double)pile/(double)k);
        }
        return hours;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int maxVal = 0;
        for(int pile: piles) {
            maxVal = max(maxVal, pile);
        }
        int lo = 1, hi = maxVal;
        int mid;
        int minRes = hi;
        while(lo <= hi){
            mid = (hi + lo)/2;
            if(hoursTaken(piles,mid) <= h){
                minRes = mid;
                hi = mid - 1;
            }else{
                lo = mid + 1;
            }
        }
        return minRes;
    }
};
