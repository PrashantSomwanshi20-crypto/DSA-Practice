class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int i = n - 2;
        
        // Step 1: Find the first decreasing element from the right (the breakpoint)
        while (i >= 0 && nums[i] >= nums[i + 1]) {
            i--;
        }
        
        // If a breakpoint exists, find the next slightly greater element to swap
        if (i >= 0) {
            int j = n - 1;
            while (j >= 0 && nums[j] <= nums[i]) {
                j--;
            }
            // Step 2: Swap the breakpoint element with the slightly greater element
            swap(nums[i], nums[j]);
        }
        
        // Step 3: Reverse the right half to get the smallest lexicographical order
        reverse(nums.begin() + i + 1, nums.end());
    }
};