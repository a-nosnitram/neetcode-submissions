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
#include <iostream>
#include <string>
#include <vector>
#include <ranges>

class Codec {
public:
    
    vector<string> serialised; 

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        serialised.clear();
        // [root, root->left, root->right, root->left->left, root->left->right]
        if (!root) {
            return "null,";         
        }

        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {
            TreeNode* node = q.front();
            q.pop();

            if (!node) {
                serialised.push_back("null,");
                continue;
            }

            serialised.push_back(to_string(node->val) + ",");
            q.push(node->left);
            q.push(node->right);
        }

        while (!serialised.empty() && serialised.back() == "null,") {
            serialised.pop_back();
        }
        string res;
        for (const auto& s : serialised) {
            res += s;
        }

        cout << res << endl; 
        return res;
    }

    int index = 0;

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        index = 0; 
        vector<string> des = data 
                            | views::split(',')
                            | ranges::to<vector<string>>();
        if (des.back() == "") {
            des.pop_back();
        }
        if (des[0] == "null") {
            return nullptr;
        }
        TreeNode* root = new TreeNode(stoi(des[0]));
        index++;
        queue<TreeNode*> q;
        q.push(root);
        while (!q.empty()) {
            TreeNode* node = q.front();

            if (index < des.size() && des[index] != "null") {
                node->left = new TreeNode(stoi(des[index]));
                q.push(node->left);
            }
            index++;

            if (index < des.size() && des[index] != "null") {
                node->right = new TreeNode(stoi(des[index]));
                q.push(node->right);
            }
            index++;
            q.pop();
        }
        return root;
    }
};
