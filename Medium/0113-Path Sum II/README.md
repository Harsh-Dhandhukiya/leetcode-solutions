# 113. Path Sum II

- **Difficulty:** Medium
- **Problem Link:** https://leetcode.com/problems/path-sum-ii/

Given the `root` of a binary tree and an integer `targetSum`, return all **root-to-leaf paths** where the sum of the node values in the path equals `targetSum`.

Each path should be returned as a list of the node values, not node references.

A **root-to-leaf path** is a path starting from the root and ending at any leaf node. A **leaf** is a node with no children.

---

## Example 1

**Input:**

```text
root = [5,4,8,11,null,13,4,7,2,null,null,5,1]
targetSum = 22
```

**Binary Tree:**

```text
          5
         / \
        4   8
       /   / \
      11  13  4
     / \     / \
    7   2   5   1
```

**Output:**

```text
[[5,4,11,2],[5,8,4,5]]
```

**Explanation:**

There are two paths whose sum equals `targetSum`:

```text
Path 1: 5 -> 4 -> 11 -> 2
Sum = 5 + 4 + 11 + 2 = 22

Path 2: 5 -> 8 -> 4 -> 5
Sum = 5 + 8 + 4 + 5 = 22
```

---

## Example 2

**Input:**

```text
root = [1,2,3]
targetSum = 5
```

**Binary Tree:**

```text
      1
     / \
    2   3
```

**Output:**

```text
[]
```

---

## Example 3

**Input:**

```text
root = [1,2]
targetSum = 0
```

**Binary Tree:**

```text
    1
   /
  2
```

**Output:**

```text
[]
```

---

## Constraints

- The number of nodes in the tree is in the range `[0, 5000]`.
- `-1000 <= Node.val <= 1000`
- `-1000 <= targetSum <= 1000`
