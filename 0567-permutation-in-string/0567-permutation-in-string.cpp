class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n1 = s1.length();
        int n2 = s2.length();
        
        if (n1 > n2) return false;
        
        vector<int> countS1(26, 0);
        vector<int> countS2(26, 0);
        
        // Count frequencies for s1 and the first window of s2
        for (int i = 0; i < n1; i++) {
            countS1[s1[i] - 'a']++;
            countS2[s2[i] - 'a']++;
        }
        
        // Slide the window over s2
        for (int i = n1; i < n2; i++) {
            if (countS1 == countS2) return true;
            
            // Add the new character entering the window on the right
            countS2[s2[i] - 'a']++;
            // Remove the old character leaving the window from the left
            countS2[s2[i - n1] - 'a']--;
        }
        
        // Check for the very last window
        return countS1 == countS2;
    }
};