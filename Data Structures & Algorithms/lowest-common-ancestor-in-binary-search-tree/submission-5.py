# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right

class Solution:
    def lowestCommonAncestor(self, root: TreeNode, p: TreeNode, q: TreeNode) -> TreeNode:
        ans = None
        found_p, found_q = False, False

        def dfs(root):
            nonlocal ans

            if not root:
                return False, False
            
            left_p, left_q = dfs(root.left)
            right_p, right_q = dfs(root.right)

            found_p = left_p or right_p or root == p
            found_q = left_q or right_q or root == q

            if found_p and found_q and not ans:
                ans = root

            return found_p, found_q 
        dfs(root)
        
        return ans


            
            

            
            
        