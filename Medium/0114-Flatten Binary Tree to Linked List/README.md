# 114. Flatten Binary Tree to Linked List

- **Difficulty:** Medium
- **Problem Link:** https://leetcode.com/problems/flatten-binary-tree-to-linked-list/

Given the `root` of a binary tree, flatten the tree into a **"linked list"**:

- The "linked list" should use the same `TreeNode` class where the `right` child pointer points to the next node in the list and the `left` child pointer is always `null`.
- The "linked list" should be in the same order as a **pre-order traversal** of the binary tree.

---

## Example 1

**Input:**

```text
root = [1,2,5,3,4,null,6]
```

**Binary Tree:**

```text
          1
         / \
        2   5
       / \   \
      3   4   6
```

**Flattened Linked List:**

```text
1
 \
  2
   \
    3
     \
      4
       \
        5
         \
          6
```

**Output:**

```text
[1,null,2,null,3,null,4,null,5,null,6]
```

**Explanation:**

The binary tree is flattened into a linked list following the pre-order traversal:

```text
Pre-order: 1 -> 2 -> 3 -> 4 -> 5 -> 6
```

Each node's `left` pointer is set to `null`, and its `right` pointer points to the next node.

---

## Example 2

**Input:**

```text
root = []
```

**Output:**

```text
[]
```

---

## Example 3

**Input:**

```text
root = [0]
```

**Output:**

```text
[0]
```

---

## Constraints

- The number of nodes in the tree is in the range `[0, 2000]`.
- `-100 <= Node.val <= 100`
