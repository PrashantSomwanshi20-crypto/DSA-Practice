class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        stack<int> st;
        int maxArea = 0;

        // Iterate up to n to ensure any remaining bars in the stack are processed
        for (int i = 0; i <= n; i++) {
            // Treat the height at index n as 0 to flush out the stack
            int currentHeight = (i == n) ? 0 : heights[i];
            
            while (!st.empty() && currentHeight < heights[st.top()]) {
                int h = heights[st.top()];
                st.pop();
                
                // If stack is empty, width is i. Otherwise, it's i - st.top() - 1
                int w = st.empty() ? i : i - st.top() - 1;
                
                maxArea = max(maxArea, h * w);
            }
            st.push(i);
        }
        
        return maxArea;
    }
};