
# Reorder List

## Problem

You are given the head of a singly linked-list. The list can be represented as:

`L0 → L1 → … → Ln - 1 → Ln`

Reorder the list to be on the following form:

`L0 → Ln → L1 → Ln - 1 → L2 → Ln - 2 → …`

You may not modify the values in the list's nodes. Only nodes themselves may be changed.

## Solution

We can solve this problem by following these steps:

1.  Find the middle of the linked list.
2.  Split the linked list into two halves.
3.  Reverse the second half of the linked list.
4.  Merge the two halves of the linked list.

We can use the slow and fast pointer technique to find the middle of the linked list. The slow pointer moves one step at a time, while the fast pointer moves two steps at a time. When the fast pointer reaches the end of the list, the slow pointer will be at the middle.

After finding the middle, we can reverse the second half of the list. Then, we can merge the two halves by alternating between the nodes of the first half and the reversed second half.
