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
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        TreeNode* lca = root;
        while (lca) {
            if (lca->val == p->val || lca->val == q->val || (lca->val > min(p->val, q->val) && lca->val < max(p->val, q->val))) return lca;
            // pick left
            if (lca->val > max(p->val, q->val)) lca = lca->left;
            // pick right
            else if (lca->val < min(p->val, q->val)) lca = lca->right; 
        }
        return lca;
    }
};
