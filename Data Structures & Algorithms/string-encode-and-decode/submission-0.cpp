class Solution {
public:

    string encode(vector<string>& strs) {
        string res = "";
        for(string str: strs){
            res += to_string(str.size()) + "#";
            res += str;
        }
        return res;
    }

    vector<string> decode(string s) {
        vector<string> res;
        int i = 0;
        while(i < s.size()){
            int chars = 0;
            while(s[i] != '#'){
                chars *= 10;
                chars += s[i] - '0';
                i++;
            }
            i++;
            string decoded = "";
            while(chars--){
                decoded += s[i];
                i++;
            }
            res.push_back(decoded);
        }
        return res;
    }
};
