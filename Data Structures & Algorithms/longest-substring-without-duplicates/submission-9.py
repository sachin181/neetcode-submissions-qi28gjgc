class Solution:
    def lengthOfLongestSubstring(self, s: str) -> int:
        max_len = 0
        l = 0
        r = 0

        hashset = set()

        for r in range(len(s)):
            while s[r] in hashset:
                hashset.remove(s[l])
                l = l + 1
            hashset.add(s[r])
            max_len = max ( r-l+1, max_len)
        
        return max_len


            




            

        