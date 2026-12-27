class Solution {
public:
    int rob(vector<int>& nums) {
        if(nums.size() == 1) return nums[0];
        vector<int> memo (nums.size(), -1);
        
        function<int(int, int)> maxMoneyRobbed = [&](int i, int end){
            //Base case
            if (i >= end) return 0;
            if (memo[i] != -1) return memo[i];

            memo[i] = nums[i] + max(maxMoneyRobbed(i + 2, end), maxMoneyRobbed(i + 3, end));
            return memo[i];
        };

        int first = maxMoneyRobbed(0, nums.size()-1);  //Max money from 1st house excluding last

        fill(memo.begin(), memo.end(), -1);

        int second = maxMoneyRobbed(1, nums.size());
        int third = maxMoneyRobbed(2, nums.size());

        return max({first, second, third});
    }
};
