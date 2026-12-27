class Solution:
    def numDecodings(self, s: str) -> int:
        memo = [-1] * len(s)
        
        def maxWays (i: int):
            if i == len(s):
                return 1
            if s[i] == '0':
                return 0
            
            if memo[i] != -1:
                return memo[i]
            
            length = 1
            ways = 0

            while (length <= 2 and i + length <= len(s)):
                substr = s[i:i+length]
                if int(substr) > 26:
                    length += 1
                    continue
                ways += maxWays(i+length)
                length += 1
            
            memo[i] = ways
            return memo[i]
                    
            
            return ways
        return maxWays(0)


        