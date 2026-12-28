/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

// class Solution {
// public:
//     TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        
//     }
// };

class Solution {
public:
    // Method 1 
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        // Both values smaller: LCA is in the left subtree
        if (p->val < root->val && q->val < root->val) {
            return lowestCommonAncestor(root->left, p, q);
        }

        // Both values larger: LCA is in the right subtree
        if (p->val > root->val && q->val > root->val) {
            return lowestCommonAncestor(root->right, p, q);
        }

        // Values split (or one matches root): this is the LCA
        return root;
    }

// OR
    // Method 2

    // TreeNode* ans = NULL;

    // void fun(TreeNode* node, TreeNode* first, TreeNode* second) {
    //     // Base Case
    //     if (node == NULL) return;

    //     if (node == first && node == second) {
    //         ans = node;
    //         return;
    //     }

    //     // node.val < (first.val < second.val) 
    //     // Both values larger: LCA is in the right subtree
    //     if (node->val < first->val) {
    //         fun (node->right, first, second);
    //     }

    //     // node.val > (first.val and second.val)
    //     // Both values smaller: LCA is in the left subtree
    //     else if (node->val > second->val) {
    //         fun (node->left, first, second);
    //     }

    //     // first.val < node.val < second.val
    //     // Values split (or one matches root): this is the LCA
    //     else {
    //         ans = node;
    //         return;
    //     }
    // }

    // TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
    //     ans = NULL;  // Reset answer

    //     if (p->val < q->val) {
    //         fun(root, p, q);
    //     }
    //     else {
    //         fun(root, q, p);
    //     }

    //     return ans;
    // }
};