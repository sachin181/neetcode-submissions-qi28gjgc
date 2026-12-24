class Solution:
    def subsets(self, nums: List[int]) -> List[List[int]]:
        ans = []
        n = len(nums)
        subset = []

        def backtrack(nums, i, subset):
            nonlocal ans, n

            #base case
            if i == n:
                ans.append(subset[:])
                return
            
            
            subset.append(nums[i])
            backtrack(nums, i+1, subset)
            subset.pop()
            backtrack(nums, i+1, subset)
            
        backtrack(nums, 0, subset)
        return ans
        

