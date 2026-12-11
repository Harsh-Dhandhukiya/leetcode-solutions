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
    int minDepth(TreeNode* root) {
        if (!root) return 0;

        queue<TreeNode*> q;
        q.push(root);
        int depth = 1;

        while (!q.empty()) {
            int levelSize = q.size();
            for (int i = 0; i < levelSize; ++i) {
                TreeNode* node = q.front();
                q.pop();

                // First leaf node reached gives the minimum depth
                if (!node->left && !node->right) {
                    return depth;
                }

                if (node->left) q.push(node->left);
                if (node->right) q.push(node->right);
            }
            ++depth;
        }

        return depth;
    }
};


// Approach 2: Depth-First Search (Recursive)
// If using recursion, explicitly handle the case where one child is nullptr by recursing only down the existing child.

// class Solution {
// public:
//     int minDepth(TreeNode* root) {
//         if (!root) return 0;

//         // If one subtree is null, we must follow the non-null subtree
//         if (!root->left) return 1 + minDepth(root->right);
//         if (!root->right) return 1 + minDepth(root->left);

//         return 1 + min(minDepth(root->left), minDepth(root->right));
//     }
// };