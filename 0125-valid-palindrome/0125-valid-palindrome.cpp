class Solution {
public:
    bool isPalindrome(string s) {
        int left = 0;
        int right = s.length() - 1;

        while (left < right) {
            // Move left pointer forward if it's not alphanumeric
            while (left < right && !isalnum(s[left])) {
                left++;
            }
            // Move right pointer backward if it's not alphanumeric
            while (left < right && !isalnum(s[right])) {
                right--;
            }

            // Compare characters after converting to lowercase
            if (tolower(s[left]) != tolower(s[right])) {
                return false;
            }

            left++;
            right--;
        }

        return true;
    }
};