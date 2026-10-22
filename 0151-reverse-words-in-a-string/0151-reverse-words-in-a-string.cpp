class Solution {
public:
    string reverseWords(string s) {
        stringstream ss(s);
        string word, result = "";
        
        // Extract words, automatically ignoring multiple spaces
        while (ss >> word) {
            if (result.empty()) {
                result = word;
            } else {
                result = word + " " + result;
            }
        }
        
        return result;
    }
};