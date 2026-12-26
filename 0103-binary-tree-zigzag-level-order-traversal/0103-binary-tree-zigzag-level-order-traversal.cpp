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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> result;
        if (root == nullptr)
            return result;

        queue<TreeNode*> q;
        q.push(root);

        bool leftToRight = true;

        while (!q.empty()) {
            int levelSize = q.size();

            // FIX: Initialize vector with levelSize elements
            vector<int> currentLevel(levelSize);

            int first = 0;
            int last = levelSize - 1;

            // Process all nodes at the current level
            while (levelSize--) {
                TreeNode* node = q.front();
                q.pop();

                if (leftToRight) {
                    currentLevel[first] = node->val;
                    first++;

                    //or
                    // currentLevel.push_back(node->val);
                } else {
                    currentLevel[last] = node->val;
                    last--;

                    //or
                    // currentLevel.push_front(node->val);
                }
                
                // Enqueue children for the next level
                if (node->left != nullptr)
                    q.push(node->left);
                if (node->right != nullptr)
                    q.push(node->right);
            }

            result.push_back(currentLevel);

            // Change direction for the next level
            leftToRight = !leftToRight;
        }

        return result;
    }
};