
# Best Time to Buy and Sell Stock with Cooldown

## Problem

You are given an array `prices` where `prices[i]` is the price of a given stock on the `ith` day.

Find the maximum profit you can achieve. You may complete as many transactions as you like (i.e., buy one and sell one share of the stock multiple times) with the following restrictions:

*   After you sell your stock, you cannot buy stock on the next day (i.e., cooldown one day).

## Solution

We can solve this problem using dynamic programming with state machines. We can have three states: `hold` (we have a stock), `sold` (we just sold a stock), and `rest` (we don't have a stock and are not in cooldown). We can define the maximum profit at each day for each state. The transitions between the states will give us the recurrence relations.
