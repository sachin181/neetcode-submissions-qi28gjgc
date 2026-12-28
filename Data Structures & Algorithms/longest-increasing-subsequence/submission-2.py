class Solution:
    def lengthOfLIS(self, nums: List[int]) -> int:
        res = 1
        memo = {}

        def dfs(i: int):
            if i in memo:
                return memo[i]
            ans = 1
            for j in range(i+1, len(nums)):
                if nums[i] < nums[j]:
                    ans = max(ans, 1 + dfs(j))  #max len of substring updation
            
            memo[i] = ans
            return memo[i]

        for i in range(len(nums)):
            res = max(res, dfs(i))
        return res
        