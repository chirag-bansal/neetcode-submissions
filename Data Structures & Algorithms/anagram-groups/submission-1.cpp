class Solution {
private:
    string hash(string& s){
        vector<int> count(26,0);
        for(char ch: s) count[ch - 'a']++;
        string res = to_string(count[0]);
        for(int i = 1; i < 26; i++){
            res += " " + to_string(count[i]);
        }
        return res;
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
