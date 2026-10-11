class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n, 1);
        
        // Step 1: Har index ke liye uske left elements ka product calculate karke 'ans' mein store karo
        int leftProduct = 1;
        for(int i = 0; i < n; i++) {
            ans[i] = leftProduct;
            leftProduct *= nums[i];
        }
        
        // Step 2: Right se iterate karte hue right elements ka product calculate karo 
        // aur usko 'ans' (isme already left product hai) ke current value se multiply karo
        int rightProduct = 1;
        for(int i = n - 1; i >= 0; i--) {
            ans[i] *= rightProduct;
            rightProduct *= nums[i];
        }
        
        return ans;
    }
};