# 116. Populating Next Right Pointers in Each Node

- **Difficulty:** Medium
- **Problem Link:** https://leetcode.com/problems/populating-next-right-pointers-in-each-node/

You are given a **perfect binary tree** where all leaves are on the same level, and every parent has two children.

The binary tree has the following definition:

```cpp
struct Node {
    int val;
    Node *left;
    Node *right;
    Node *next;
};
```

Populate each `next` pointer to point to its next right node. If there is no next right node, the next pointer should be set to `NULL`.

Initially, all next pointers are set to `NULL`.

---

## Example 1

**Input:**

```text
root = [1,2,3,4,5,6,7]
```

**Original Binary Tree:**

```text
          1
         / \
        2   3
       / \ / \
      4  5 6  7
```

**Binary Tree After Connecting Next Pointers:**

```text
Level 1:
    1 -> NULL

Level 2:
    2 -> 3 -> NULL

Level 3:
    4 -> 5 -> 6 -> 7 -> NULL
```

**Connected Tree (ASCII Representation):**

```text
          1 -------------> NULL
         / \
        2 ----------------> 3 -------------> NULL
       / \                 / \
      4 ----------------> 5 ----------------> 6 ----------------> 7 -------------> NULL
```

**Output:**

```text
[1,#,2,3,#,4,5,6,7,#]
```

**Explanation:**

Given the above perfect binary tree (Original Binary Tree), populate each `next` pointer to point to its next right node, just like in the connected tree.

The serialized output is in level order as connected by the next pointers, with `#` signifying the end of each level.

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

## Constraints

- The number of nodes in the tree is in the range `[0, 2^12 - 1]`.
- `-1000 <= Node.val <= 1000`
