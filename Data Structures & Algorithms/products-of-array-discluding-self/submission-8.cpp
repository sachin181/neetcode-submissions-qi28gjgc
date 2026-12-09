class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int prod = 1;
        int prod2 = 1;
        vector<int> ans (nums.size());

        
        for (int i = 0; i < nums.size(); i++){
            ans[i] = prod;
            prod = prod * nums[i];
        }

        for (int j = nums.size() - 1; j >=       0; j--) {
            ans[j] = ans[j] * prod2;
            prod2 = prod2 * nums[j]; //running product
        }

        return ans;
    }

};
