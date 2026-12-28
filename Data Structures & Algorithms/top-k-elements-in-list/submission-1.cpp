class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        // First we need to count frequency
        // Hashmap, O(n) space & O(n) time complexity
        unordered_map<int,int> freq;
        for(int num: nums) freq[num]++;

        // (1,1) (2,2) (3,3)

        // get the top k frequencies
        // m distict elemes, worst case equal to n

        // Sort of pairs (value,freq) - O(m logm) -> O(nlogn)
        // priority queue of size k of pairs (value, freq) -> O(mlogk) -> O(nlog(k))
        priority_queue<pair<int,int> , vector<pair<int,int>>, greater<pair<int,int>>> pq;
        // Both solutions, ordering based on the second element
        // (10,2) < (1,3)

        for(auto it = freq.begin(); it != freq.end(); it++){
            pq.push(make_pair(it->second, it->first));
            // freq,elem
            if(pq.size() > k) pq.pop();
        }
        
        vector<int> res;
        while(!pq.empty()){
            res.push_back(pq.top().second);
            pq.pop();
        }
        return res;
    }
};
