# 105. Construct Binary Tree from Preorder and Inorder Traversal

- **Difficulty:** Medium
- **Problem Link:** https://leetcode.com/problems/construct-binary-tree-from-preorder-and-inorder-traversal/

## Problem Statement

Given two integer arrays `preorder` and `inorder`, where:

- `preorder` is the preorder traversal of a binary tree.
- `inorder` is the inorder traversal of the same binary tree.

Construct and return the binary tree.

## Examples

### Example 1

**Input:**

```text
preorder = [3, 9, 20, 15, 7]
inorder  = [9, 3, 15, 20, 7]
```

**Output:**

```
[3, 9, 20, null, null, 15, 7]
```

**Binary Tree:**

```
        3
       / \
      9   20
         /  \
        15   7
```

### **Example 2**

**Input:**

```
preorder = [-1]
inorder  = [-1]
```

**Output:**

```
[-1]
```

**Binary Tree:**

```
    -1
```

## **Constraints**

- `1 <= preorder.length <= 3000`
- `inorder.length == preorder.length`
- `-3000 <= preorder[i], inorder[i] <= 3000`
- `preorder` and `inorder` consist of unique values.
- Each value of `inorder` also appears in `preorder`.
- `preorder` is guaranteed to be the preorder traversal of the tree.
- `inorder` is guaranteed to be the inorder traversal of the tree.

## **Approach: Recursion**

### **Key Observations**

1. **Preorder Traversal (Root → Left → Right)**
   - The first element is always the root node.
   - The remaining elements represent the left and right subtrees.
2. **Inorder Traversal (Left → Root → Right)**
   - Elements before the root belong to the left subtree.
   - Elements after the root belong to the right subtree.
3. **Recursive Construction**
   - Find the root using the preorder array.
   - Locate the root in the inorder array.
   - Divide the inorder array into left and right subtrees.
   - Recursively construct both subtrees.

### **Algorithm**

1. Create a hashmap to store each element's index in the inorder array.
2. Maintain a variable `preorderIndex` to track the current root in preorder.
3. Start the recursive function with the complete inorder range.
4. If `left > right`, return `null` (base case).
5. Take the current preorder element as the root and increment `preorderIndex`.
6. Find the root's position in the inorder hashmap.
7. Recursively construct:
   - Left subtree: `left` to `rootIndex - 1`
   - Right subtree: `rootIndex + 1` to `right`
8. Return the constructed root node.

## **Dry Run**

**Input:**

```
preorder = [3, 9, 20, 15, 7]
inorder  = [9, 3, 15, 20, 7]
```

**Step 1: Identify the root**

```
Root = 3
```

In inorder, `3` is at index 1.

```
        3
       / \
      9   ?
```

**Step 2: Construct the left subtree**

The elements before `3` in inorder:

```
[9]
```

Therefore, `9` becomes the left child.

**Step 3: Construct the right subtree**

The elements after `3` in inorder:

```
[15, 20, 7]
```

The next preorder element is `20`, so `20` becomes the right child.

**Step 4: Construct the children of 20**

```
Left subtree  = [15]
Right subtree = [7]
```

Therefore, `15` becomes the left child and `7` becomes the right child.

**Final Binary Tree:**

```
        3
       / \
      9   20
         /  \
        15   7
```

## **Complexity Analysis**

Let `n` be the number of nodes in the binary tree.

| Complexity       | Explanation |
| ---------------- | ----------- |
| Time Complexity  | `O(n)`      |
| Space Complexity | `O(n)`      |

**Time Complexity: O(n)**

- Building the hashmap takes `O(n)`.
- Each node is processed exactly once.
- Finding the root position takes `O(1)` using the hashmap.

**Space Complexity: O(n)**

- Hashmap requires `O(n)` space.
- Recursive call stack requires up to `O(n)` space in the worst case.

## **Key Takeaways**

- Preorder traversal helps identify the root.
- Inorder traversal helps identify the left and right subtrees.
- Recursion simplifies the construction of the binary tree.
- A hashmap optimizes root-position lookup.
- Unique node values make the reconstruction unambiguous.
