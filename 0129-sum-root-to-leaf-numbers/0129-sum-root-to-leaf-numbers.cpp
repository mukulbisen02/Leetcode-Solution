/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    int result = 0;

    void fun(TreeNode* root, int sum) {
        // Base Case
        if (root == nullptr)
            return;

        // Build the number
        sum = sum * 10 + root->val;

        // Leaf Node
        if (root->left == nullptr && root->right == nullptr) {
            result += sum;
            return;
        }

        // Recursive Calls
        fun(root->left, sum);
        fun(root->right, sum);
    }

    int sumNumbers(TreeNode* root) {
        result = 0;

        fun(root, 0);

        return result;
    }
};

// Another Approach without Globle Veriable (result)

// class Solution {
// public:
//     int fun(TreeNode* root, int sum) {
//         if (root == nullptr)
//             return 0;

//         sum = sum * 10 + root->val;

//         // Leaf Node
//         if (root->left == nullptr && root->right == nullptr) {
//             return sum;
//         }

//         return fun(root->left, sum) + fun(root->right, sum);
//     }

//     int sumNumbers(TreeNode* root) { return fun(root, 0); }
// };