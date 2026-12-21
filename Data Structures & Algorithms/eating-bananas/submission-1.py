class Solution:
    def minEatingSpeed(self, piles: List[int], h: int) -> int:
        l, r = 1, max(piles)

        while l < r:
            mid = (l + r) // 2

            #use calchours to check if k value too hig or low
            hours = self.calchours(mid, piles)
            if (hours > h):
                l = mid + 1  #rate is too low
            else:
                r = mid   #rate is hig or high enough, so check if we can go for lower k
            
        return r

    def calchours(self, mid: int, piles: List[int]) -> int:
        hours = 0
        for pile in piles:
            hours += math.ceil(pile / mid)
        
        return hours
        