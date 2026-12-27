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
    bool fun (TreeNode* p, TreeNode* q) {
        // Base Case 1: Both nodes are NULL
        if (p == nullptr && q == nullptr)
            return true;

        // Base Case 2: One node is NULL
        if (p == nullptr || q == nullptr)
            return false;

        // Check node values
        if (p->val != q->val)
            return false;

        // Check left and right subtrees
        return fun(p->left, q->right) && fun(p->right, q->left);

        // // Check left and right subtrees
        // bool left = fun(p->left, q->right);
        // bool right = fun(p->right, q->left);
        // if (left && right)
        //     return true;
        // else
        //     return false;
    }
    bool isSymmetric(TreeNode* root) {
        if (root == nullptr) return true;

        return fun (root->left, root->right);
    }
};