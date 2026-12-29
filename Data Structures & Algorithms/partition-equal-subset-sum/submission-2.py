class Solution:
    def canPartition(self, nums: List[int]) -> bool:
        tot_sum = sum(nums)
        memo = {}

        def dfs(i, subsetSum):
            if tot_sum - subsetSum == subsetSum:
                return True
            if (i, subsetSum) in memo:
                return memo[(i, subsetSum)]
            if i >= len(nums):
                return False
            
            memo[(i, subsetSum)] = dfs(i + 1, subsetSum + nums[i]) or  dfs(i + 1, subsetSum) 

            return memo[(i, subsetSum)]

        return dfs(0, 0)
        