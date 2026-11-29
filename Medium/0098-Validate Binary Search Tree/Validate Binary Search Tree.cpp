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
    bool isValidBST(TreeNode* root) {
        return validate(root, LONG_MIN, LONG_MAX);
    }

private:
    bool validate(TreeNode* node, long minVal, long maxVal) {
        if (!node) return true;

        // Current node must fall strictly inside (minVal, maxVal)
        if (node->val <= minVal || node->val >= maxVal) {
            return false;
        }

        // Left subtree narrows the upper bound; right subtree narrows the lower bound
        return validate(node->left, minVal, node->val) &&
               validate(node->right, node->val, maxVal);
    }
};