class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> subset;
        unordered_set<int> seen;
        
        function<void()> backtrack = [&](){
            if (subset.size() == nums.size()) {res.push_back(subset); return;}

            for(int i=0; i < nums.size(); i++){
                if(seen.count(nums[i])) continue;
                subset.push_back(nums[i]);
                seen.insert(nums[i]);
                backtrack();
                seen.erase(nums[i]);
                subset.pop_back();
            }
        };
        backtrack();
        return res;
    }
};
