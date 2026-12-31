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
    int maxDiameter = 0;

    int fun(TreeNode* node) {
        // Base Case
        if (node == nullptr) return 0;

        // Calculate left and right heights
        int leftHeight = fun(node->left);
        int rightHeight = fun(node->right);

        // Calculate diameter passing through current node
        int diameter = leftHeight + rightHeight;

        maxDiameter = max(maxDiameter, diameter);

        // Return height of current subtree
        return 1 + max(leftHeight, rightHeight);
    }

    int diameterOfBinaryTree(TreeNode* root) {
        maxDiameter = 0;

        fun(root);

        return maxDiameter;
    }
};