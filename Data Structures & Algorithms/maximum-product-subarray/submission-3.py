class Solution:
    def maxProduct(self, nums: List[int]) -> int:
        res = -1e9
        memo = {}
        def dfs(i, findMax):
            nonlocal res
            if i >= len(nums):
                return 1
            if (i, findMax) in memo.keys():
                return memo[(i, findMax)]
            
            if findMax:
                if nums[i] > 0:
                    memo[(i, findMax)] = max(nums[i], nums[i] * dfs(i+1, True))
                else:
                    memo[(i, findMax)] = max(nums[i], nums[i] * dfs(i+1, False))

            else:
                if nums[i] > 0:
                    memo[(i, findMax)] = min(nums[i], nums[i] * dfs(i+1, False))
                else:
                    memo[(i, findMax)] = min(nums[i], nums[i] * dfs(i+1, True))
            
            return memo[(i, findMax)]
                
        for i in range(len(nums)):
            res = max(res, dfs(i, True)) 

        return res


        
        