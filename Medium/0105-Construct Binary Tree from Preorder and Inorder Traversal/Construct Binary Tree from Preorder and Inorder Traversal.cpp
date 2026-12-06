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
private:
    unordered_map<int, int> inorderIndex;
    int preIdx = 0;

    TreeNode* build(vector<int>& preorder, int left, int right) {
        // Base case: no elements left to construct this subtree
        if (left > right) {
            return nullptr;
        }

        // 1. Pick the current root from preorder and advance pointer
        int rootVal = preorder[preIdx++];
        TreeNode* root = new TreeNode(rootVal);

        // 2. Find where this root splits the inorder array
        int mid = inorderIndex[rootVal];

        // 3. Build left subtree first, then right (matches preorder order)
        root->left = build(preorder, left, mid - 1);
        root->right = build(preorder, mid + 1, right);

        return root;
    }

public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        for (int i = 0; i < inorder.size(); ++i) {
            inorderIndex[inorder[i]] = i;
        }
        return build(preorder, 0, inorder.size() - 1);
    }
};