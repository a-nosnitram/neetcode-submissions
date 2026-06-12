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
    bool isValidBST(TreeNode* root) {
       return check(root, INT_MAX, INT_MIN); 
    }

    bool check(TreeNode* root, int max, int min) {
        if (!root) return true;
        // if ((root->left && root->left->val >= root->val) || (root->right && root->right->val <= root->val)) return false;
        if (root->val <= min || root->val >= max) return false;
        
        return check(root->left, root->val, min) && check(root->right, max, root->val);
    }

    
};
