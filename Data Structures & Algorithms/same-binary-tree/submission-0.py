# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right

class Solution:
    def isSameTree(self, p: Optional[TreeNode], q: Optional[TreeNode]) -> bool:
        if not p and not q:
            return True
        
        if not p or not q:
            return False
        
        left = self.isSameTree(p.left, q.left)    #return true if left subtrees are equal
        right = self.isSameTree(p.right, q.right) #returns true if right subtrees are equal

        if not left or not right:
            return False     #send false up if we find inequality

        if p.val == q.val:
            return True
        else:
            return False
         
        