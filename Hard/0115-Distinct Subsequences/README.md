# 115. Distinct Subsequences

- **Difficulty:** Hard
- **Problem Link:** https://leetcode.com/problems/distinct-subsequences/

Given two strings `s` and `t`, return the **number of distinct subsequences** of `s` which equal `t`.

The test cases are generated so that the answer fits on a 32-bit signed integer.

---

## Example 1

**Input:**

```text
s = "rabbbit"
t = "rabbit"
```

**Output:**

```text
3
```

**Explanation:**

There are 3 ways to generate `"rabbit"` from `s = "rabbbit"` by deleting characters without changing the relative order of the remaining characters.

```text
s = r a b b b i t
t = r a b b   i t

Ways to generate "rabbit":

1. r a b(1) b(2) i t
2. r a b(1) b(3) i t
3. r a b(2) b(3) i t
```

---

## Example 2

**Input:**

```text
s = "babgbag"
t = "bag"
```

**Output:**

```text
5
```

**Explanation:**

There are 5 ways to generate `"bag"` from `s = "babgbag"`.

```text
s = b a b g b a g
t = b a g

Ways to generate "bag":

1. b(0) -> a(1) -> g(3)
2. b(0) -> a(1) -> g(6)
3. b(0) -> a(5) -> g(6)
4. b(2) -> a(5) -> g(6)
5. b(4) -> a(5) -> g(6)
```

---

## Constraints

- `1 <= s.length, t.length <= 1000`
- `s` and `t` consist of English letters.
