class Solution {
public:
    int climbStairs(int n) {
        unordered_map<int, int> memo;
        
        function<int(int)> numWays = [&](int i){
            if (i==n) return 1;
            if (i>n) return 0;

            if(memo.count(i)) return memo[i];

            memo[i] = numWays(i + 1) + numWays(i + 2);
            return memo[i];
        };

        return numWays(0);
    }
};
