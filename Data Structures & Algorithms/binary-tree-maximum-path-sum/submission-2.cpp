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
    int max_path = INT_MIN; 
    int maxPathSum(TreeNode* root) {
        if (!root) return 0;
        if (!root->left && !root->right) return root->val;  
        return max(dfs(root), max_path);
    }

    int dfs(TreeNode* root) {
        // base case: nullptr
        if (!root) return 0; 

        // path variants = left subtree, right subtree, both
        int left = max(0, dfs(root->left)); 
        int right = max(0, dfs(root->right));
        
        int max_sum = max(left, right);

        max_path = max(max_path, left+right+root->val);
        return root->val + max_sum;
    }
};
