class Solution {
private:
    void findCombinations(int idx, int target, vector<int>& candidates, vector<vector<int>>& ans, vector<int>& ds) {
        // Base case: if we reach the end of the array
        if (idx == candidates.size()) {
            if (target == 0) {
                ans.push_back(ds);
            }
            return;
        }

        // 1. Pick the element (only if it doesn't exceed the remaining target)
        if (candidates[idx] <= target) {
            ds.push_back(candidates[idx]);
            // Stay at 'idx' because we can reuse the same element
            findCombinations(idx, target - candidates[idx], candidates, ans, ds);
            ds.pop_back(); // Backtrack
        }

        // 2. Do not pick the element (move to the next index)
        findCombinations(idx + 1, target, candidates, ans, ds);
    }

public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> ds;
        findCombinations(0, target, candidates, ans, ds);
        return ans;
    }
};