
# Lowest Common Ancestor of a Binary Search Tree

## Problem

Given a binary search tree (BST), find the lowest common ancestor (LCA) node of two given nodes in the BST.

According to the definition of LCA on Wikipedia: “The lowest common ancestor is defined between two nodes `p` and `q` as the lowest node in `T` that has both `p` and `q` as descendants (where we allow a node to be a descendant of itself).”

## Solution

We can solve this problem by taking advantage of the properties of a binary search tree. We start at the root of the tree. If both `p` and `q` are smaller than the current node, we know that the LCA must be in the left subtree. If both `p` and `q` are larger than the current node, the LCA must be in the right subtree. If one is smaller and one is larger, or if the current node is equal to `p` or `q`, then the current node is the LCA.
