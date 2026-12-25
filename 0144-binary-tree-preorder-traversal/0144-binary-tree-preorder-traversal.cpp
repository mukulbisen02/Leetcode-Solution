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
    void fun(TreeNode* node, vector<int>& result) {

        // Base Case
        if (node == nullptr) {
            return;
        }

        // Step 1: Process Root Node
        result.push_back(node->val);

        // Step 2: Traverse Left Subtree
        fun(node->left, result);

        // Step 3: Traverse Right Subtree
        fun(node->right, result);
    }

    vector<int> preorderTraversal(TreeNode* root) {
        vector<int> result;

        fun(root, result);

        return result;
    }
};