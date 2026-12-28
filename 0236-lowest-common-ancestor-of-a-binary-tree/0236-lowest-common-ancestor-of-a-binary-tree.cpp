/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    TreeNode* ans = NULL;

    int fun(TreeNode* node, TreeNode* p, TreeNode* q) {
        // Base Case
        if (node == NULL) return 0;

        // Recursive Calls
        int left = fun(node->left, p, q);
        int right = fun(node->right, p, q);

        // Check Current Node
        int self = 0;
        if (node == p || node == q) {
            self = 1;
        }

        // Count total target nodes
        int total = left + self + right;

        // Find Lowest Common Ancestor
        if (total == 2 && ans == NULL) {
            ans = node;
        }

        return total;
    }

    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        ans = NULL;  // Reset answer
        fun(root, p, q);
        return ans;
    }
};