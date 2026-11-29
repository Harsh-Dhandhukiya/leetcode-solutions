# 98. Validate Binary Search Tree

- **Difficulty:** Medium
- **Problem Link:** https://leetcode.com/problems/validate-binary-search-tree/

## Problem Statement

Given the `root` of a binary tree, determine if it is a valid binary search tree (BST).

A **valid BST** is defined as follows:

1. The left subtree of a node contains only nodes with keys **strictly less than** the node's key.
2. The right subtree of a node contains only nodes with keys **strictly greater than** the node's key.
3. Both the left and right subtrees must also be binary search trees.

---

## Examples

### Example 1

**Input:**

```text
root = [2,1,3]
```

**Binary Tree:**

```text
       2
      / \
     1   3
```

**Output:**

```text
true
```

**Explanation:**

The left child (1) is less than the root (2), and the right child (3) is greater than the root (2).

Therefore, it is a valid BST.

---

### Example 2

**Input:**

```text
root = [5,1,4,null,null,3,6]
```

**Binary Tree:**

```text
        5
       / \
      1   4
         / \
        3   6
```

**Output:**

```text
false
```

**Explanation:**

The root node's value is 5, but its right child's value is 4.

Since 4 is less than 5, the tree violates the BST property.

Therefore, it is not a valid BST.

---

## Constraints

- The number of nodes in the tree is in the range `[1, 10^4]`.
- `-2^31 <= Node.val <= 2^31 - 1`

---

## Key Points

- Every node in the left subtree must be strictly smaller than its parent.
- Every node in the right subtree must be strictly greater than its parent.
- Duplicate values are not allowed.
- Every subtree must independently satisfy the BST property.
