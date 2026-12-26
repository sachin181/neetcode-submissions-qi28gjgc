/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    int goodNodes(TreeNode* root) {
        int count = 0;
        

        function<void(TreeNode* ,int)> dfs = [&](TreeNode* node, int max_val){
            if(!node) return;

            if (node->val >= max_val){
                max_val = node->val;
                count++;
            }

            dfs(node->left, max_val);
            dfs(node->right, max_val);

        };

        dfs(root, INT_MIN);
        return count;

    }
};
