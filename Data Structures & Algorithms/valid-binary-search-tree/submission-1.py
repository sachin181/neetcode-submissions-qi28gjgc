# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right

class Solution:
    prev = float("-inf")

    def isValidBST(self, root: Optional[TreeNode]) -> bool:
        global prev

        if not root:
            return True
        
        left = self.isValidBST(root.left)    #answer from left subtree

        if root.val <= self.prev:           #check if current value grater than prev
            return False
        
        self.prev = root.val                #update prev              

        right = self.isValidBST(root.right)  #traverse right subtree

        if not left or not right:
            return False
        return True
        