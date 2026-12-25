class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>> res;
        vector<int> subset;
        vector<int> nums = candidates;
        sort(nums.begin(), nums.end());

        function<void(int, int)> backtrack = [&] (int i, int currSum){
            //Base cases
            if ( currSum == target ) {
                res.push_back(subset);
                return;
            }
            if ( currSum > target || i == nums.size()) return;
            

            subset.push_back(nums[i]);
            backtrack(i+1, currSum + nums[i]);
            subset.pop_back();
            while (i + 1 < nums.size() && nums[i] == nums[i + 1] ){
                i++;
            }
            backtrack(i+1, currSum);
        };

        backtrack(0, 0);
        return res;
    }
};
