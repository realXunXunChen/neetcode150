
# Reverse Integer

## Problem

Given a signed 32-bit integer `x`, return `x` with its digits reversed. If reversing `x` causes the value to go outside the signed 32-bit integer range `[-231, 231 - 1]`, then return `0`.

## Solution

We can solve this problem by repeatedly taking the last digit of the number and appending it to the result. We need to be careful about integer overflow. We can check for overflow before multiplying the result by 10.
