class Solution:
    def productExceptSelf(self, nums: List[int]) -> List[int]:
        prod_left = []
        
        
        prod1 = 1
        for num in nums:
            prod_left.append(prod1)
            prod1 = prod1 * num

        prod2 = 1
        for i in range(len(nums)-1, -1, -1):
            prod_left[i] = prod2 * prod_left[i]
            prod2 = prod2 * nums[i]

        return prod_left



        