class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int ans = INT_MIN;
        vector<pair<int, int>> memo(nums.size(), pair<int, int>(INT_MIN, INT_MAX));
        for (int i = 0; i < nums.size(); i++){
            ans = max(ans, dfs(i, nums, memo).first);
        }
        return ans;
    }

    pair<int, int> dfs(int i, vector<int>& nums, vector<pair<int, int>>& memo) {
        if (i == nums.size()) return {1, 1};
        if (memo[i].first != INT_MIN && memo[i].second != INT_MAX) return memo[i];

        auto [netMax, netMin] = dfs(i + 1, nums, memo);

        int maxp = max({nums[i], nums[i] * netMax, nums[i] * netMin});
        int minp = min({nums[i], nums[i] * netMax, nums[i] * netMin});

        memo[i] = {maxp, minp};

        return memo[i];
    }
};
