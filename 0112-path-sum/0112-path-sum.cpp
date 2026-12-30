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
    bool result = false;

    void fun(TreeNode* root, int target, int sum) {
        // Base Case
        if (root == nullptr) return;

        // Add current node value
        sum += root->val;

        // Check leaf node
        if (root->left == nullptr && root->right == nullptr) {
            if (sum == target) {
                result = true;
                return;
            }
        }

        // Stop if answer is already found
        if (result) return;

        // Recursive Calls
        fun(root->left, target, sum);
        fun(root->right, target, sum);
    }

    bool hasPathSum(TreeNode* root, int targetSum) {
        result = false; //Reset the value

        fun(root, targetSum, 0);

        return result;
    }
};