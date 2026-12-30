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
    void fun(TreeNode* root, int target, int sum,
             vector<int>& diary, vector<vector<int>>& result) {

        // Base Case
        if (root == nullptr) return;

        // Update path sum and current path
        sum += root->val;
        diary.push_back(root->val);

        // Check Leaf Node
        if (root->left == nullptr && root->right == nullptr) {
            if (sum == target) {
                result.push_back(diary);
            }
        }
        else {
            // Recursive Calls
            fun(root->left, target, sum, diary, result);
            fun(root->right, target, sum, diary, result);
        }

        // Backtracking
        diary.pop_back();
    }

    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<int> diary;
        vector<vector<int>> result;

        fun(root, targetSum, 0, diary, result);

        return result;
    }
};