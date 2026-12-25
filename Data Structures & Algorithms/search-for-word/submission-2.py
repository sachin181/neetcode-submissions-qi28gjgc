class Solution:
    def exist(self, board: List[List[str]], word: str) -> bool:
        substring = []
        visited = set()

        def dfs (r, c, substring):
            

            if len(substring) == len(word):
                if word == ("".join(substring)):
                    return True
                else:
                    return False
                
            if r < 0 or c < 0 or r >= len(board) or c >= len(board[0]):
                return False

            if (r, c) in visited:
                return False
            
            
            substring.append(board[r][c])
            visited.add((r, c))

            found = dfs(r+1, c, substring) or dfs(r-1, c, substring) or dfs(r, c+1, substring) or dfs(r, c-1, substring)

            substring.pop()
            visited.remove((r, c))

            return found

    
        
        for r in range(len(board)):
            for c in range(len(board[0])):
                if word[0] == board[r][c]:
                    if dfs(r, c, substring):
                        return True
        return False



        
        