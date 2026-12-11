class Solution:
    def lengthOfLongestSubstring(self, s: str) -> int:
        max_len = 0
        l = 0
        r = 0

        hashmap = {}

        for r in range(len(s)):
            if s[r] in hashmap:
                l = max (hashmap[s[r]] + 1, l)   
            max_len = max (max_len, r-l+1)
            hashmap[s[r]] = r
            

        return max_len

       


            




            

        