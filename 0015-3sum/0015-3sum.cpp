class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> result;
        
        // Sort the array to use two pointers and easily skip duplicates
        sort(nums.begin(), nums.end());
        
        for (int i = 0; i < nums.size(); ++i) {
            // If the current number is positive, we can't sum to zero 
            // since the array is sorted.
            if (nums[i] > 0) break;
            
            // Skip duplicate elements for the first number
            if (i > 0 && nums[i] == nums[i - 1]) continue;
            
            int left = i + 1;
            int right = nums.size() - 1;
            
            while (left < right) {
                int sum = nums[i] + nums[left] + nums[right];
                
                if (sum == 0) {
                    result.push_back({nums[i], nums[left], nums[right]});
                    
                    // Skip duplicate elements for the second and third numbers
                    while (left < right && nums[left] == nums[left + 1]) left++;
                    while (left < right && nums[right] == nums[right - 1]) right--;
                    
                    // Move both pointers inward after finding a valid triplet
                    left++;
                    right--;
                } 
                else if (sum < 0) {
                    // We need a larger sum, move the left pointer to the right
                    left++;
                } 
                else {
                    // We need a smaller sum, move the right pointer to the left
                    right--;
                }
            }
        }
        
        return result;
    }
};