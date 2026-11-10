class Solution {
private:
    void backtrack(int index, vector<int>& nums, vector<int>& current, vector<vector<int>>& result) {
        // Add the current subset to the result
        result.push_back(current);
        
        for (int i = index; i < nums.size(); ++i) {
            // If it's a duplicate and not the first time we are seeing it at this recursion level, skip it
            if (i > index && nums[i] == nums[i - 1]) {
                continue;
            }
            
            // Include the number in the current subset
            current.push_back(nums[i]);
            // Move to the next element
            backtrack(i + 1, nums, current, result);
            // Backtrack by removing the element
            current.pop_back();
        }
    }

public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> result;
        vector<int>& current = *(new vector<int>()); // or vector<int> current;
        // Sort the array to handle duplicates correctly
        sort(nums.begin(), nums.end());
        backtrack(0, nums, current, result);
        return result;
    }
};