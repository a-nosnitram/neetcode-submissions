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

        TreeNode* curr = root;
        levelTraverse(curr, res, 0);

        return res;
    }

    void levelTraverse(TreeNode* curr, vector<vector<int>>& res, int height) {
        if (!curr) return;
        if (res.size() < height+1) {
            res.push_back({});
        }
        res[height].push_back(curr->val);
        levelTraverse(curr->left, res, height+1);
        levelTraverse(curr->right, res, height+1);
    }
};
