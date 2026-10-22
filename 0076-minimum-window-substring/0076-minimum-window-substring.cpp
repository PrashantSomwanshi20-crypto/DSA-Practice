class Solution {
public:
    string minWindow(string s, string t) {
        if (s.empty() || t.empty() || s.length() < t.length()) {
            return "";
        }

        // Use a vector to act as a hash map for ASCII characters
        vector<int> map(128, 0);
        for (char c : t) {
            map[c]++;
        }

        int left = 0, right = 0, minStart = 0, minLen = INT_MAX;
        int count = t.length(); // Number of characters still needed

        while (right < s.length()) {
            // If the character at the right pointer is needed, decrease count
            if (map[s[right]] > 0) {
                count--;
            }
            // Decrease the required frequency for the current character
            map[s[right]]--;
            right++;

            // When all characters are matched, try to shrink the window from the left
            while (count == 0) {
                // Update the minimum window if the current one is smaller
                if (right - left < minLen) {
                    minStart = left;
                    minLen = right - left;
                }

                // Restore the character going out of the window
                map[s[left]]++;
                // If it was a required character, increase the count
                if (map[s[left]] > 0) {
                    count++;
                }
                left++;
            }
        }

        return minLen == INT_MAX ? "" : s.substr(minStart, minLen);
    }
};