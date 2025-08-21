
# Plus One

## Problem

You are given a large integer represented as an integer array `digits`, where each `digits[i]` is the `ith` digit of the integer. The digits are ordered from most significant to least significant in left-to-right order. The large integer does not contain any leading `0`'s.

Increment the large integer by one and return the resulting array of digits.

## Solution

We can solve this problem by iterating through the digits from right to left. We add 1 to the last digit. If the digit becomes 10, we set it to 0 and carry over a 1 to the next digit. We continue this process until we don't have a carry or we have processed all the digits. If we still have a carry after processing all the digits, we need to insert a 1 at the beginning of the array.
