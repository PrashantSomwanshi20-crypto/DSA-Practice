class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        // Array to store the last seen index of each character (initialized to -1)
        vector<int> charIndex(256, -1); 
        
        int maxLength = 0;
        int left = 0; // Left pointer of the sliding window
        
        for (int right = 0; right < s.length(); right++) {
            // If the character was seen before and is inside our current window,
            // we must shrink the window by moving the left pointer.
            if (charIndex[s[right]] >= left) {
                left = charIndex[s[right]] + 1;
            }
            
            // Update the last seen index of the current character
            charIndex[s[right]] = right;
            
            // Calculate the current window size and update maxLength
            maxLength = max(maxLength, right - left + 1);
        }
        
        return maxLength;
    }
};