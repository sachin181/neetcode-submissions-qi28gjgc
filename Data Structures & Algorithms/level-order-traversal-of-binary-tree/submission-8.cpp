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
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> res;

        function<void(TreeNode* , int)> dfs = [&](TreeNode* node, int depth){
            if (!node) return;

            if (depth == res.size()){
                res.emplace_back();
            }

            res[depth].push_back(node->val);

            dfs(node->left, depth+1);
            dfs(node->right, depth+1);

        };
        dfs(root, 0);
        return res;
        
    }
};
