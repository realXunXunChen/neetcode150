
# Reverse Nodes in k-Group

## Problem

Given the `head` of a linked list, reverse the nodes of the list `k` at a time, and return the modified list.

`k` is a positive integer and is less than or equal to the length of the linked list. If the number of nodes is not a multiple of `k` then left-out nodes, in the end, should remain as it is.

You may not alter the values in the list's nodes, only nodes themselves may be changed.

## Solution

We can solve this problem recursively. We first check if there are at least `k` nodes left in the list. If not, we don't need to do anything. If there are, we reverse the first `k` nodes. The `k+1`-th node will be the head of the remaining list, which we can recursively call our function on. The head of the reversed `k` nodes will be the new head of the current group, and its `next` pointer should point to the head of the recursively processed remaining list.
