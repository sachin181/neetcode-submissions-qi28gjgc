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
        

        function<int(TreeNode* ,int)> dfs = [&](TreeNode* node, int max_val){
            if(!node) return 0;

            int good = (node->val >= max_val) ? 1 : 0;
            max_val = max(node->val, max_val);

            int left = dfs(node->left, max_val);
            int right = dfs(node->right, max_val);

            return good + left + right;

        };

        return dfs(root, INT_MIN);
        

    }
};
