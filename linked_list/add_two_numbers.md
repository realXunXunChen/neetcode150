
# Add Two Numbers

## Problem

You are given two non-empty linked lists representing two non-negative integers. The digits are stored in reverse order, and each of their nodes contains a single digit. Add the two numbers and return the sum as a linked list.

You may assume the two numbers do not contain any leading zero, except the number 0 itself.

## Solution

We can solve this problem by iterating through the two linked lists and adding the corresponding digits, along with a carry from the previous addition. We create a new linked list to store the result. We continue this process until we have processed both linked lists and the carry is zero.
