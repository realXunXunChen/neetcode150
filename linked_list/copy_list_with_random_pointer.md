
# Copy List with Random Pointer

## Problem

A linked list of length `n` is given such that each node contains an additional random pointer, which could point to any node in the list, or `null`.

Construct a deep copy of the list. The deep copy should consist of exactly `n` brand new nodes, where each new node has its value set to the value of its corresponding original node. Both the `next` and `random` pointer of the new nodes should point to new nodes in the copied list such that the pointers in the original list and copied list represent the same list state. None of the pointers in the new list should point to nodes in the original list.

## Solution

We can solve this problem in O(n) time and O(1) space (excluding the space for the new list). The idea is to first create a copy of each node and insert it right after the original node. So, for each node `A`, we create a new node `A'` and link them as `A -> A' -> B -> B' -> ...`. Then, we can easily set the `random` pointers of the new nodes. For each original node `A`, its `random` pointer points to some node `B`. The `random` pointer of the new node `A'` should point to `B'`. We can access `B'` by `A->random->next`. Finally, we can separate the original list and the copied list.
