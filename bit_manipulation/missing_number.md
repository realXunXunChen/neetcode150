
# Missing Number

## Problem

Given an array `nums` containing `n` distinct numbers in the range `[0, n]`, return the only number in the range that is missing from the array.

## Solution

We can solve this problem using the bitwise XOR operator. The XOR of a number with itself is 0. The XOR of a number with 0 is the number itself. We can XOR all the numbers in the array with all the numbers from `0` to `n`. The result will be the missing number.
