class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxSum = nums[0];
        int currentSum = nums[0];
        
        for (int i = 1; i < nums.size(); i++) {
            // Choose whether to add the current number to the existing subarray 
            // or start a new subarray from the current number.
            currentSum = max(nums[i], currentSum + nums[i]);
            
            // Update the global maximum sum if the current one is larger.
            maxSum = max(maxSum, currentSum);
        }
        
        return maxSum;
    }
};