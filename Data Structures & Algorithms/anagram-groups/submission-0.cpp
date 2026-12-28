class Solution {
private:
    string hash(string s){
        sort(s.begin(), s.end());
        return s;
    }
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> map;
        vector<vector<string>> res;
        for(string str: strs){
            map[hash(str)].push_back(str);
        }
        for(auto it = map.begin() ; it != map.end(); it++){
            res.push_back(it->second);
        }
        return res;
    }
};
