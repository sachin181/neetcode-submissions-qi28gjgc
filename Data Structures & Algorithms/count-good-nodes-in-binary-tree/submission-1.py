# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right

class Solution:
    def goodNodes(self, root: TreeNode) -> int:
        count = 0

        def dfs(root, max_so_far):
            nonlocal count

            if not root:
                return -1
            
            if root.val >= max_so_far: #check if current node is greater than last max
                count += 1
                max_so_far = root.val

            dfs(root.left, max_so_far)  #send maximum down to children for reference
            dfs(root.right, max_so_far)
        dfs(root, -101)
        
        return count

            
        