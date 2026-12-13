class Solution:
    def maxProfit(self, prices: List[int]) -> int:
        max_prof = 0
        buy = 0
        sell = 1

        while (sell < len(prices)):
            if prices[buy] > prices[sell]:
                buy = sell
                sell += 1
            else:
                prof = prices[sell] - prices[buy]
                max_prof = max(max_prof, prof)
                sell += 1
        
        return max_prof
            
        