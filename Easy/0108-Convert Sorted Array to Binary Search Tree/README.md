# 108. Convert Sorted Array to Binary Search Tree

- **Difficulty:** Easy
- **Problem Link:** https://leetcode.com/problems/convert-sorted-array-to-binary-search-tree/

## Problem Statement

Given an integer array `nums` where the elements are sorted in ascending order, convert it to a **height-balanced Binary Search Tree (BST)**.

## Example 1

**Input:**

```text
nums = [-10, -3, 0, 5, 9]
```

**Output:**

```text
[0, -3, 9, -10, null, 5]
```

**ASCII Tree Representation:**

```text
          0
         / \
       -3   9
       /   /
     -10  5
```

**Explanation:**

The output represents the following height-balanced BST:

```text
          0
         / \
       -3   9
       /   /
     -10  5
```

The following tree is also accepted:

```text
          0
         / \
      -10   5
         \   \
         -3   9
```

Its level-order representation is:

```text
[0, -10, 5, null, -3, null, 9]
```

## Example 2

**Input:**

```text
nums = [1, 3]
```

**Output:**

```text
[3, 1]
```

**ASCII Tree Representation:**

```text
       3
      /
     1
```

**Explanation:**

Both of the following trees are valid height-balanced BSTs.

First possible tree:

```text
       3
      /
     1
```

Level-order representation:

```text
[3, 1]
```

Second possible tree:

```text
       1
        \
         3
```

Level-order representation:

```text
[1, null, 3]
```

Both outputs are accepted.

## Constraints

- `1 <= nums.length <= 10^4`
- `-10^4 <= nums[i] <= 10^4`
- `nums` is sorted in **strictly increasing order**.
