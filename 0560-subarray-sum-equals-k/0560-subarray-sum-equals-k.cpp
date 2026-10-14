class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> prefixSums;
        // Initialize with 0 sum occurring once to handle subarrays starting at index 0
        prefixSums[0] = 1; 
        
        int currentSum = 0;
        int count = 0;
        
        for (int num : nums) {
            currentSum += num; // Calculate running prefix sum
            
            // If (currentSum - k) exists in the map, it means we found a valid subarray
            if (prefixSums.find(currentSum - k) != prefixSums.end()) {
                count += prefixSums[currentSum - k];
            }
            
            // Add the current prefix sum to the map
            prefixSums[currentSum]++;
        }
        
        return count;
    }
};