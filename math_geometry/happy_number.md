
# Happy Number

## Problem

Write an algorithm to determine if a number `n` is happy.

A happy number is a number defined by the following process:

*   Starting with any positive integer, replace the number by the sum of the squares of its digits.
*   Repeat the process until the number equals 1 (where it will stay), or it loops endlessly in a cycle which does not include 1.
*   Those numbers for which this process ends in 1 are happy.

Return `true` if `n` is a happy number, and `false` if not.

## Solution

We can solve this problem using a hash set to detect cycles. We can repeatedly calculate the sum of the squares of the digits of the number. If the number becomes 1, it is a happy number. If we encounter a number that we have seen before, it means we are in a cycle, and the number is not happy.
