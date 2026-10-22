class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) return "";
        
        string prefix = strs[0];
        
        for (int i = 1; i < strs.size(); i++) {
            int j = 0;
            // Compare characters of the current prefix and the next string
            while (j < prefix.length() && j < strs[i].length() && prefix[j] == strs[i][j]) {
                j++;
            }
            
            // Truncate the prefix to the matched length
            prefix = prefix.substr(0, j);
            
            // If the prefix becomes empty, there is no common prefix at all
            if (prefix.empty()) {
                return "";
            }
        }
        
        return prefix;
    }
};
