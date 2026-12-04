# 109. Convert Sorted List to Binary Search Tree

- **Difficulty:** Medium
- **Problem Link:** https://leetcode.com/problems/convert-sorted-list-to-binary-search-tree/

## Problem Statement

Given the `head` of a singly linked list where elements are sorted in **ascending order**, convert it to a **height-balanced binary search tree (BST)**.

## Example 1

**Input:**

```text
head = [-10, -3, 0, 5, 9]
```

**Linked List:**

```
-10 -> -3 -> 0 -> 5 -> 9 -> NULL
```

**Output:**

```
[0, -3, 9, -10, null, 5]
```

**Explanation:**

One possible answer is `[0, -3, 9, -10, null, 5]`, which represents the following height-balanced BST:

```
             0
           /   \
         -3     9
        /      /
      -10     5
```

## **Example 2**

**Input:**

```
head = []
```

**Output:**

```
[]
```

## **Constraints**

- The number of nodes in `head` is in the range `[0, 2 * 10^4]`.
- `-10^5 <= Node.val <= 10^5`
