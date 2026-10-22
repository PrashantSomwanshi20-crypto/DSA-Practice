class Solution {
public:
    string longestPrefix(string s) {
        int n = s.length();
        if (n == 0) return "";
        
        vector<int> lps(n, 0);
        int len = 0; 
        int i = 1;
        
        // Build the LPS array
        while (i < n) {
            if (s[i] == s[len]) {
                len++;
                lps[i] = len;
                i++;
            } else {
                if (len != 0) {
                    len = lps[len - 1];
                } else {
                    lps[i] = 0;
                    i++;
                }
            }
        }
        
        // The last value in the LPS array gives the length of the longest happy prefix
        int longest_happy_prefix_length = lps[n - 1];
        return s.substr(0, longest_happy_prefix_length);
    }
};