
# Number of 1 Bits

## Problem

Write a function that takes an unsigned integer and returns the number of `'1'` bits it has (also known as the Hamming weight).

## Solution

We can solve this problem by repeatedly checking the last bit of the number and right-shifting the number. We can use the bitwise AND operator with 1 to check the last bit. We can do this 32 times for a 32-bit integer.
