
# Diameter of Binary Tree

## Problem

Given the `root` of a binary tree, return the length of the diameter of the tree.

The diameter of a binary tree is the length of the longest path between any two nodes in a tree. This path may or may not pass through the `root`.

The length of a path between two nodes is represented by the number of edges between them.

## Solution

We can solve this problem using a depth-first search (DFS) approach. For each node, the diameter passing through it is the sum of the depths of its left and right subtrees. We can write a recursive function that returns the depth of a node. While calculating the depth, we can also update a global variable that stores the maximum diameter found so far.
