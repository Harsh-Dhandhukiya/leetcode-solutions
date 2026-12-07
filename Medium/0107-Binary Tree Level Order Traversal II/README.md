# 107. Binary Tree Level Order Traversal II

- **Difficulty:** Medium
- **Problem Link:** https://leetcode.com/problems/binary-tree-level-order-traversal-ii/

## Problem Statement

Given two integer arrays `preorder` and `inorder` where:

- `preorder` is the preorder traversal of a binary tree.
- `inorder` is the inorder traversal of the same tree.

Construct and return the binary tree.

## Examples

### Example 1

**Input:**

```text
preorder = [3,9,20,15,7]
inorder  = [9,3,15,20,7]
```

**Binary Tree:**

```
        3
       / \
      9   20
         /  \
        15   7
```

**Output:**

```
[3,9,20,null,null,15,7]
```

### **Example 2**

**Input:**

```
preorder = [-1]
inorder  = [-1]
```

**Binary Tree:**

```
    -1
```

**Output:**

```
[-1]
```

## **Constraints**

- `1 <= preorder.length <= 3000`
- `inorder.length == preorder.length`
- `-3000 <= preorder[i], inorder[i] <= 3000`
- `preorder` and `inorder` consist of unique values.
- Each value of `inorder` also appears in `preorder`.
- `preorder` is guaranteed to be the preorder traversal of the tree.
- `inorder` is guaranteed to be the inorder traversal of the tree.
