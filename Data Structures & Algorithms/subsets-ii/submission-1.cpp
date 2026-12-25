class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> subset;
        sort(nums.begin(), nums.end());

        function<void(int)> backtrack = [&](int i){
            if( i == nums.size()) {res.push_back(subset); return;}

            subset.push_back(nums[i]);
            backtrack(i+1);     //include nums[i] choice
            subset.pop_back();

            while(i + 1 < nums.size() && nums[i] == nums[i + 1]){
                i++;
            }
            backtrack(i + 1);  //exclude nums[i] and all its dupes
        };

        backtrack(0);
        return res;
    }
};
