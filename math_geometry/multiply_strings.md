
# Multiply Strings

## Problem

Given two non-negative integers `num1` and `num2` represented as strings, return the product of `num1` and `num2`, also represented as a string.

Note: You must not use any built-in BigInteger library or convert the inputs to integers directly.

## Solution

We can solve this problem by simulating the multiplication process. We can create an array to store the result. The length of the result array will be at most the sum of the lengths of the two input strings. We can then iterate through the digits of the two strings from right to left and multiply them. We add the product to the corresponding position in the result array. We also need to handle the carry.
