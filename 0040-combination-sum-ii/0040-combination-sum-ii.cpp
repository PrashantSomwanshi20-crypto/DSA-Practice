class Solution {
private:
    void findCombinations(int idx, int target, vector<int>& arr, vector<vector<int>>& ans, vector<int>& ds) {
        if (target == 0) {
            ans.push_back(ds);
            return;
        }
        
        for (int i = idx; i < arr.size(); i++) {
            // If the current element is greater than the target, break since array is sorted
            if (arr[i] > target) break;
            
            // Skip duplicate elements at the same recursion level to avoid duplicate combinations
            if (i > idx && arr[i] == arr[i - 1]) continue;
            
            ds.push_back(arr[i]);
            findCombinations(i + 1, target - arr[i], arr, ans, ds); // i + 1 because each number can only be used once
            ds.pop_back(); // Backtrack
        }
    }

public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end()); // Sort to handle duplicates and early stopping
        vector<vector<int>> ans;
        vector<int> ds;
        findCombinations(0, target, candidates, ans, ds);
        return ans;
    }
};