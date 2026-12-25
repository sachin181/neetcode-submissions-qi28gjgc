class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<int> subset;
        vector<vector<int>> res;

        function<void(int,int)> backtrack = [&] (int i, int curr_sum){
            //base cases
            if ((curr_sum > target) || (i == nums.size())) return;
            if (curr_sum == target) {
                res.push_back(subset);
                return;
            }

            subset.push_back(nums[i]);
            backtrack(i, curr_sum + nums[i]);
            subset.pop_back();
            backtrack(i+1, curr_sum);
        };
        
        backtrack(0, 0);
        return res;
    }
};
