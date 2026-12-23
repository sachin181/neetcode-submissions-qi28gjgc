# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right

class Solution:
    def levelOrder(self, root: Optional[TreeNode]) -> List[List[int]]:
        res = []

        def dfs(root: Optional[TreeNode], depth: int):
            nonlocal res
            if not root:
                return

            if len(res) == depth:  #new depth level
                res.append([])
            
            res[depth].append(root.val) #insert already visited depth but new elem

            dfs(root.left, depth + 1)
            dfs(root.right, depth + 1)
        
        dfs(root, 0)
        return res



                
        