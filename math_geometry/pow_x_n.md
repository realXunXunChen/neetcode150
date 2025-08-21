
# Pow(x, n)

## Problem

Implement `pow(x, n)`, which calculates `x` raised to the power `n` (i.e., `xn`).

## Solution

We can solve this problem using recursion with memoization or an iterative approach. The key idea is to use the property that `x^n = (x^2)^(n/2)` if `n` is even, and `x^n = x * (x^2)^((n-1)/2)` if `n` is odd. We need to handle the case where `n` is negative.
