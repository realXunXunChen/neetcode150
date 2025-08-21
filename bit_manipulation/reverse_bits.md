
# Reverse Bits

## Problem

Reverse bits of a given 32 bits unsigned integer.

## Solution

We can solve this problem by iterating 32 times. In each iteration, we take the last bit of the input number and append it to the result. We can do this by left-shifting the result and adding the last bit of the input number. Then, we right-shift the input number.
