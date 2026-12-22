# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right

class Solution:
    def maxDepth(self, root: Optional[TreeNode]) -> int:
        res = 0
        
        def calcdepth(root, depth):
            nonlocal res
            if not root:
                return None
            
            calcdepth(root.left, depth + 1)
            calcdepth(root.right, depth + 1)

            res = max(depth, res)
        calcdepth(root, 1)
            
        return res
        
        