class Solution {
public:
    
    int coinChange(vector<int>& coins, int amount) {
        vector<int> memo (amount + 1, -1);
        int res = dfs(amount, coins, memo);
        return res >= 1e9 ? -1: res;
    }

    int dfs(int i, vector<int>& coins, vector<int>& memo) {
        if(i == 0) return 0; //If balance equals zero, return 0 cuz no more coins needed
        if(i < 0) return 1e9; // balance lt 0, return something so thaat thiss doesnt impact answer
        if (memo[i] != -1) return memo[i];

        int ans = 1e9;
        for (auto coin: coins){
            ans = min(ans, 1 + dfs(i - coin, coins, memo));
        }

        memo[i] = ans;
        return memo[i];
    }
};
