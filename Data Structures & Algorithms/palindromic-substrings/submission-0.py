class Solution:
    def countSubstrings(self, s: str) -> int:
        ans = 0

        def pal_count(i, l, r):
            count = 0
            while l >= 0 and r < len(s) and s[l] == s[r]:
                count += 1
                l -= 1
                r += 1
            
            return count
        
        for i in range(len(s)):
           ans += pal_count(i, i, i) + pal_count(i, i, i+1)
        
        return ans
        