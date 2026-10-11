class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        if (intervals.empty()) return {};
        
        // Sort intervals based on their start times
        sort(intervals.begin(), intervals.end());
        
        vector<vector<int>> merged;
        
        for (auto& interval : intervals) {
            // If the merged list is empty or the current interval 
            // does not overlap with the previous one, append it.
            if (merged.empty() || merged.back()[1] < interval[0]) {
                merged.push_back(interval);
            } 
            // Otherwise, there is an overlap, so we merge the current and previous intervals.
            else {
                merged.back()[1] = max(merged.back()[1], interval[1]);
            }
        }
        
        return merged;
    }
};