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
    TreeNode* searchBST(TreeNode* root, int val) {
        // Base Case
        if (root == nullptr) return nullptr;

        // Value found
        if (root->val == val) {
            return root;
        }

        // Search left subtree
        if (val < root->val) {
            return searchBST(root->left, val);
        }
        // // OR
        // // Search left subtree
        // TreeNode* left = searchBST(root->left, val);

        // // If found in left subtree, return it
        // if (left != nullptr) {
        //     return left;
        // }

        // Otherwise, search right subtree
        return searchBST(root->right, val);
    }
};