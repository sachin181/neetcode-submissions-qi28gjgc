class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        vector<int> memo (cost.size()-1, -1);
        
        function<int(int)> minCostClimbing = [&](int i){
            //Base case
            if (i >= cost.size()) return 0;
            if (i >= cost.size() - 2) return cost[i];

            if (memo[i] != -1) return memo[i];

            //Recurrence
            memo[i] = cost[i] + min(minCostClimbing(i+1), minCostClimbing(i+2));
            return memo[i];
        };

        return min(minCostClimbing(0), minCostClimbing(1));
    }
};
