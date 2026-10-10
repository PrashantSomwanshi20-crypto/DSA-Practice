class Solution {
public:
    int maxArea(vector<int>& height) {
        int left = 0;
        int right = height.size() - 1;
        int max_water = 0;
        
        while (left < right) {
            // Calculate the area with the current left and right pointers
            int current_water = min(height[left], height[right]) * (right - left);
            max_water = max(max_water, current_water);
            
            // Move the pointer that has the shorter height to try and find a taller line
            if (height[left] < height[right]) {
                left++;
            } else {
                right--;
            }
        }
        
        return max_water;
    }
};