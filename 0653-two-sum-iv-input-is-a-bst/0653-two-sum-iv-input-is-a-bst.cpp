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
    bool findTarget(TreeNode* root, int k) {
        // Flatten BST into sorted list via inorder traversal
        vector<int> sorted;
        inorder(root, sorted);

        // Two-pointer search on the sorted list
        int left = 0, right = sorted.size() - 1;
        while (left < right) {
            int sum = sorted[left] + sorted[right];
            if (sum == k) return true;
            if (sum < k) left++;
            else right--;
        }
        return false;
    }

private:
    void inorder(TreeNode* node, vector<int>& sorted) {
        if (node == nullptr) return;
        inorder(node->left, sorted);
        sorted.push_back(node->val);
        inorder(node->right, sorted);
    }
};