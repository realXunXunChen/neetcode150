
# Target Sum

## Problem

You are given an integer array `nums` and an integer `target`.

You want to build an expression out of `nums` by adding one of the symbols `'+'` and `'-'` before each integer in `nums` and then concatenate all the integers.

Return the number of different expressions that you can build, which evaluates to `target`.

## Solution

This problem can be reduced to finding a subset of `nums` that has a sum equal to `(total_sum + target) / 2`. Let the sum of the numbers with a `'+'` sign be `P` and the sum of the numbers with a `'-'` sign be `N`. We have `P - N = target` and `P + N = total_sum`. This gives us `2P = total_sum + target`. So, we need to find a subset of `nums` with a sum of `(total_sum + target) / 2`. We can use dynamic programming to solve this.
