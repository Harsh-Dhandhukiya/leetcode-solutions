# 103. Binary Tree Zigzag Level Order Traversal

- **Difficulty:** Medium
- **Problem Link:** https://leetcode.com/problems/binary-tree-zigzag-level-order-traversal/

## Problem Statement

Given the `root` of a binary tree, return the **zigzag level order traversal** of its nodes' values.

Zigzag level order traversal means:

- First level: Left to Right.
- Second level: Right to Left.
- Third level: Left to Right.
- Continue alternating between left-to-right and right-to-left for each level.

## Example 1

**Input:**

```text
root = [3,9,20,null,null,15,7]
```

**Binary Tree:**

```text
        3
       / \
      9   20
         /  \
        15   7
```

**Output:**

```text
[[3],[20,9],[15,7]]
```

**Explanation:**

- Level 1: [3] (Left to Right)
- Level 2: [20,9] (Right to Left)
- Level 3: [15,7] (Left to Right)

## Example 2

**Input:**

```text
root = [1]
```

**Output:**

```text
[[1]]
```

## Example 3

**Input:**

```text
root = []
```

**Output:**

```text
[]
```

## Constraints

- The number of nodes in the tree is in the range `[0, 2000]`.
- `-100 <= Node.val <= 100`
