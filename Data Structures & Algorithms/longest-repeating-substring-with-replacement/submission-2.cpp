class Solution {
public:
    int characterReplacement(string s, int k) {
        /*
            One distinct character = A (for ex)
            Longest so A must have max frequency
            K changes possible
            Substring can have at max k chars != A
            

            Brute Force:
                All substrings and calculate if valid
                number of substrings - O(n^2)
                validation - O(n)
                final - O(n^3)

            Optimisation:
                a[1:n] -> original
                
                a[i:j] -> calculated
                a[i:j+1] use a[1:k] 
                Change max freq element is a[j+1] changes that
                check validity

            Time Complexity - O(n^2) a[i:j]

            Sliding Window:
                a[i:j] -> calulcated
                s[j+1] valid
                if not valid increase i till it becomes valid
                 - should only be one

                i -> 1 to n
                j -> 1 to n
                At every iteration i++ or j++
                Time Complexity - O(n)

            Space Complexity - O(n), Storing a hashmap of freq
                & element,freq (with max freq)
        */
        int n = s.size();
        int l = 0, r = 1;
        unordered_map<char,int> freq;
        
        int maxFreq = 1;
        int maxSize = 1;
        freq[s[0]]++;
        
        while(r < n){
            freq[s[r]]++;
            maxFreq = max(maxFreq, freq[s[r]]);

            cout << maxSize << endl;
            cout << l << " " << r << " " << maxFreq << " " << endl;

            if(r - l + 1 - maxFreq > k){
                freq[s[l]]--;
                l++;
                maxFreq = freq[s[r]];
            }

            maxSize = max(maxSize, r - l + 1);
            r++;
        }
        return maxSize;
    }
};
