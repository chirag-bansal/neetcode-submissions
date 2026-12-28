class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        /*
            Contains -> substring
            s2 = a1 a2 .. [ai ... aj] ... an


            s2 size n
            s1 size m

            Brute Force Soln:
                1. Operate on all substrings by using two loops
                2. Find whether ai .. aj is a permutation
                    2a. Use a map to check if all characters of s2[i:j]
                        and all characters of s1[1:m] are same
                    2b. Sort all characters and check
                    2c. Generate a perumation invariant hash

                Time Complexity - O(n^3)

            We only need a m size substring
            Sliding window of fixed size m and 
            Check permutation - O(m)
            We remove and add a character - O(1)
            At max n - m substrings - O(m-n)
        */

        if(s2.size() < s1.size()) return false;

        vector<int> freq(26);
        for(char ch: s1) freq[ch - 'a']--;
        
        int n = s2.size();
        int m = s1.size();

        for(int i = 0; i < n; i++){
            freq[s2[i] - 'a']++;

            if(i >= m){
                freq[s2[i - m] - 'a']--;
            }
            
            if(permutation(freq)) return true;
        }

        return false;
    }

    bool permutation(vector<int>& freq){
        for(int count: freq){
            if(count != 0) return false;
        }
        return true;
    }
};
