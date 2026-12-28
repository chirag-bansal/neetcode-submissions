class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& t) {
        int n = t.size();
        stack<pair<int,int>> q;
        vector<int> res;
        for(int i = n-1; i >= 0; i--){
            while(!q.empty() && q.top().first <= t[i]) {
                q.pop();
            }
            if(q.empty()) res.push_back(0);
            else res.push_back(q.top().second - i);
            
            q.push({t[i],i});
        }
        reverse(res.begin(), res.end());
        return res;
    }
};
