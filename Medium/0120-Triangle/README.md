# 120. Triangle

- **Difficulty:** Medium
- **Problem Link:** https://leetcode.com/problems/triangle/

Given a `triangle` array, return the **minimum path sum** from top to bottom.

For each step, you may move to an adjacent number of the row below. More formally, if you are on index `i` on the current row, you may move to either index `i` or index `i + 1` on the next row.

---

## Example 1

**Input:**

```text
triangle = [[2],[3,4],[6,5,7],[4,1,8,3]]
```

**Output:**

```text
11
```

**Explanation:**

The triangle looks like:

```text
          2
         3 4
        6 5 7
       4 1 8 3
```

The minimum path from top to bottom is:

```text
          2
         3 4
        6 5 7
       4 1 8 3
```

**Minimum Path:**

```text
2 -> 3 -> 5 -> 1

Sum = 2 + 3 + 5 + 1 = 11
```

---

## Example 2

**Input:**

```text
triangle = [[-10]]
```

**Output:**

```text
-10
```

**Explanation:**

The triangle contains only one element, so the minimum path sum is `-10`.

```text
-10
```

---

## Constraints

- `1 <= triangle.length <= 200`
- `triangle[0].length == 1`
- `triangle[i].length == triangle[i - 1].length + 1`
- `-10^4 <= triangle[i][j] <= 10^4`
