class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        deque<int> dq; // Stores indices, not the actual values
        vector<int> res;
        
        for (int i = 0; i < nums.size(); ++i) {
            // 1. Remove indices that are out of the current window bounds
            if (!dq.empty() && dq.front() == i - k) {
                dq.pop_front();
            }
            
            // 2. Remove indices of all elements smaller than the current element
            // (They can never be the maximum if a larger element comes after them)
            while (!dq.empty() && nums[dq.back()] < nums[i]) {
                dq.pop_back();
            }
            
            // 3. Add the current element's index to the deque
            dq.push_back(i);
            
            // 4. Once the window hits size k, record the maximum (element at the front)
            if (i >= k - 1) {
                res.push_back(nums[dq.front()]);
            }
        }
        
        return res;
    }
};
