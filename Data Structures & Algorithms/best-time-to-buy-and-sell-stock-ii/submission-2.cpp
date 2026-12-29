class Solution {
public:

    int maxProfit(vector<int>& prices) {
        vector<vector<int>> memo (prices.size(), vector<int>(2, -1));
        return dfs(prices, 0, false, memo);
    }

    int dfs(vector<int>& prices, int i, bool holding, vector<vector<int>>& memo){
        if (i >= prices.size()) return 0;
        if (memo[i][holding] != -1) return memo[i][holding];

        if (holding) {
            int sell = prices[i] + dfs(prices, i + 1, false, memo);
            int skip = dfs(prices, i + 1, true, memo);
            memo[i][holding] = max(sell, skip);
        }
        else {
            int buy = -prices[i] + dfs(prices, i + 1, true, memo );
            int skip = dfs(prices, i + 1, false, memo);
            memo[i][holding] = max(buy, skip);
        }

        return memo[i][holding];
    }
};