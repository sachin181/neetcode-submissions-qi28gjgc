class Solution:
    def letterCombinations(self, digits: str) -> List[str]:
        phone = {
            "2": "abc",
            "3": "def",
            "4": "ghi",
            "5": "jkl",
            "6": "mno",
            "7": "pqrs",
            "8": "tuv",
            "9": "wxyz"
        }
        subset = []
        res = []

        if not digits:
            return res

        def backtrack(i: int):
            if len(subset) == len(digits):
                res.append("".join(subset))
                return
            

            for c in phone[digits[i]]:
                subset.append(c)
                backtrack(i+1)
                subset.pop()
        
        backtrack(0)
        return res
        