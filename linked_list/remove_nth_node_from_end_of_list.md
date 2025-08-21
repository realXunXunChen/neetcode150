
# Remove Nth Node From End of List

## Problem

Given the `head` of a linked list, remove the `nth` node from the end of the list and return its head.

## Solution

We can use the two-pointer technique to solve this problem in one pass. We initialize two pointers, `fast` and `slow`, both pointing to the head of the list. We first move the `fast` pointer `n` steps ahead. Then, we move both pointers one step at a time until the `fast` pointer reaches the end of the list. At this point, the `slow` pointer will be pointing to the node just before the node to be removed. We can then remove the `nth` node from the end of the list by updating the `next` pointer of the `slow` pointer.
