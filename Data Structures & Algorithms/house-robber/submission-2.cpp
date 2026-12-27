// class Solution {
// public:
//     int rob(vector<int>& nums) {
//         unordered_map<int, int> memo;
//         function<int(int)> maxMoneyRobbed = [&](int i){
//             //Base case
//             if (i >= nums.size()) return 0;
//             if (memo.count(i)) return memo[i];

//             memo[i] = nums[i] + max(maxMoneyRobbed(i + 2), maxMoneyRobbed(i + 3));
//             return memo[i];
//         };

//         return max(maxMoneyRobbed(0), maxMoneyRobbed(1));
//     }
// };

class Solution {
public:
    int rob(vector<int>& nums) {
        unordered_map<int, int> memo;
        function<int(int)> maxMoneyRobbed = [&](int i){
            //Base case
            if (i >= nums.size()) return 0;
            if (memo.count(i)) return memo[i];

            memo[i] = max(nums[i] + max(maxMoneyRobbed(i+2), maxMoneyRobbed(i+3)), maxMoneyRobbed(i+1));
            return memo[i];
        };

        return max(maxMoneyRobbed(0), maxMoneyRobbed(1));
    }
};