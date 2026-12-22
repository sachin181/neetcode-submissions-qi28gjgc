# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right

class Solution:   
    def isSubtree(self, root: Optional[TreeNode], subRoot: Optional[TreeNode]) -> bool:
        if not root and not subRoot:
            return True

        if not root or not subRoot:
            return False

        if root.val == subRoot.val: #if current value is equal means potential equal subtree
            isEqual = self.isSameTree(root, subRoot) #check if we found the subtree
            if isEqual:  #check if subtrees are equal
                return True

            #if subtrees werent equal, we go deeper to find next matching node
        left = self.isSubtree(root.left, subRoot) #checks for equals in left subtree
        right = self.isSubtree(root.right, subRoot) #checks for equals in right subtree
        
        return left or right
        
        
    

    def isSameTree(self, root, subRoot):
        if not root and not subRoot: #both are null means equal
            return True
        
        if root and subRoot and root.val == subRoot.val: #check if both root and ssubroot exist and values are equal
            left = self.isSameTree(root.left, subRoot.left)
            right = self.isSameTree(root.right, subRoot.right)
            return left and right
        else:  #if one doesnt exist or value is not equal, returns false
            return False