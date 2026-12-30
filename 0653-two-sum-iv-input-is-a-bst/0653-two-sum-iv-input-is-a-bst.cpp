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
    stack<TreeNode*> asc;
    stack<TreeNode*> desc;

    // Get next smallest node
    TreeNode* getSmaller() {
        if (asc.empty()) return nullptr;

        TreeNode* small = asc.top();
        asc.pop();

        TreeNode* rightChild = small->right;

        while (rightChild != nullptr) {
            asc.push(rightChild);
            rightChild = rightChild->left;
        }

        return small;
    }

    // Get next largest node
    TreeNode* getGreater() {
        if (desc.empty()) return nullptr;

        TreeNode* big = desc.top();
        desc.pop();

        TreeNode* leftChild = big->left;

        while (leftChild != nullptr) {
            desc.push(leftChild);
            leftChild = leftChild->right;
        }

        return big;
    }

    bool findTarget(TreeNode* root, int k) {
        if (root == nullptr) return false;

        // Initialize ascending stack
        TreeNode* left = root;

        while (left != nullptr) {
            asc.push(left);
            left = left->left;
        }

        // Initialize descending stack
        TreeNode* right = root;

        while (right != nullptr) {
            desc.push(right);
            right = right->right;
        }

        // Two Pointers
        TreeNode* i = getSmaller();
        TreeNode* j = getGreater();

        while (i != nullptr && j != nullptr && i->val < j->val) {

            int sum = i->val + j->val;

            if (sum == k) {
                return true;
            }
            else if (sum < k) {
                i = getSmaller();
            }
            else {
                j = getGreater();
            }
        }

        return false;
    }
};