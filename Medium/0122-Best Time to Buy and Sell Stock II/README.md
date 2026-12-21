# 122. Best Time to Buy and Sell Stock II

- **Difficulty:** Medium
- **Problem Link:** https://leetcode.com/problems/best-time-to-buy-and-sell-stock-ii/

You are given an integer array `prices` where `prices[i]` is the price of a given stock on the `i`th day.

On each day, you may decide to buy and/or sell the stock. You can only hold **at most one share** of the stock at any time. However, you can sell and buy the stock multiple times on the same day, ensuring you never hold more than one share of the stock.

Find and return the **maximum profit** you can achieve.

---

## Example 1

**Input:**

```text
prices = [7,1,5,3,6,4]
```

**Output:**

```text
7
```

**Explanation:**

- Buy on day 2 (price = 1) and sell on day 3 (price = 5), profit = 5 - 1 = 4.
- Then buy on day 4 (price = 3) and sell on day 5 (price = 6), profit = 6 - 3 = 3.

```text
Prices:  7   1   5   3   6   4
Days:    1   2   3   4   5   6
             B---S   B---S

Transaction 1: 5 - 1 = 4
Transaction 2: 6 - 3 = 3

Total Profit = 4 + 3 = 7
```

---

## Example 2

**Input:**

```text
prices = [1,2,3,4,5]
```

**Output:**

```text
4
```

**Explanation:**

Buy on day 1 (price = 1) and sell on day 5 (price = 5).

Total profit is 5 - 1 = 4.

```text
Prices:  1   2   3   4   5
Days:    1   2   3   4   5
         B---------------S

Total Profit = 5 - 1 = 4
```

---

## Example 3

**Input:**

```text
prices = [7,6,4,3,1]
```

**Output:**

```text
0
```

**Explanation:**

There is no way to make a positive profit, so we never buy the stock to achieve the maximum profit of `0`.

```text
Prices:  7   6   4   3   1
Days:    1   2   3   4   5

The stock price continuously decreases.

No profitable transaction is possible.

Maximum Profit = 0
```

---

## Constraints

- `1 <= prices.length <= 3 * 10^4`
- `0 <= prices[i] <= 10^4`
