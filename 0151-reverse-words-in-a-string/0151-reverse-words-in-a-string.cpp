#include <string>
#include <sstream>
#include <vector>
#include <algorithm>

class Solution {
public:
    std::string reverseWords(std::string s) {
        std::stringstream ss(s);
        std::string word;
        std::vector<std::string> words;
        
        // Extract words one by one (stringstream automatically handles extra spaces)
        while (ss >> word) {
            words.push_back(word);
        }
        
        // Reverse the collection of words
        std::reverse(words.begin(), words.end());
        
        // Concatenate them back with a single space
        std::string result = "";
        for (size_t i = 0; i < words.size(); ++i) {
            result += words[i];
            if (i + 1 < words.size()) {
                result += " ";
            }
        }
        
        return result;
    }
};