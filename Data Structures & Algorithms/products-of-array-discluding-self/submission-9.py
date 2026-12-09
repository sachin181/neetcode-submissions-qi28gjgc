class Solution:
    def productExceptSelf(self, nums: List[int]) -> List[int]:
        prod1 = 1
        prod2 = 1
        ans = []

        for i in range (0, len(nums)):
            ans.append(prod1)
            prod1 = prod1 * nums[i]

        for j in range (len(nums) - 1, -1, -1):
            ans[j] = ans[j] * prod2
            prod2 = prod2 * nums[j]

        return ans
            

        