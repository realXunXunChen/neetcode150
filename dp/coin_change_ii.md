
# Coin Change II

## Problem

You are given an integer array `coins` representing coins of different denominations and an integer `amount` representing a total amount of money.

Return the number of combinations that make up that amount. If that amount of money cannot be made up by any combination of the coins, return `0`.

You may assume that you have an infinite number of each kind of coin.

## Solution

We can solve this problem using dynamic programming. Let `dp[i]` be the number of combinations to make up amount `i`. We can iterate through the coins. For each coin, we can update the `dp` array. For each amount `j` from the coin's value to the total amount, we can add the number of combinations for `j - coin` to `dp[j]`.
