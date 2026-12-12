# 119. Pascal's Triangle II

- **Difficulty:** Easy
- **Problem Link:** https://leetcode.com/problems/pascals-triangle-ii/

## Problem Statement

Given an integer `rowIndex`, return the `rowIndex`th (0-indexed) row of Pascal's Triangle.

In Pascal's Triangle, each number is the sum of the two numbers directly above it.

## Pascal's Triangle Representation

```text
              1
            1   1
          1   2   1
        1   3   3   1
      1   4   6   4   1
```

### **How It Works**

- The first row (row 0) contains `[1]`.
- Every row starts and ends with `1`.
- Each middle element is the sum of the two elements directly above it.
- The triangle uses 0-based indexing.

For example:

```
Row 0:          [1]
Row 1:         [1, 1]
Row 2:        [1, 2, 1]
Row 3:       [1, 3, 3, 1]
Row 4:      [1, 4, 6, 4, 1]
```

## **Examples**

### **Example 1**

**Input:**

```
rowIndex = 3
```

**Output:**

```
[1, 3, 3, 1]
```

### **Example 2**

**Input:**

```
rowIndex = 0
```

**Output:**

```
[1]
```

### **Example 3**

**Input:**

```
rowIndex = 1
```

**Output:**

```
[1, 1]
```

## **Constraints**

\- `0 <= rowIndex <= 33`
