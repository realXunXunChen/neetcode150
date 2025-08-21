
# Sum of Two Integers

## Problem

Given two integers `a` and `b`, return the sum of the two integers without using the operators `+` and `-`.

## Solution

We can solve this problem using bitwise operators. We can use the XOR operator to get the sum without carry, and the AND operator to get the carry. We can then add the carry to the sum. We repeat this process until the carry is 0.
