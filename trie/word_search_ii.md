
# Word Search II

## Problem

Given an `m x n` `board` of characters and a list of strings `words`, return all words on the board.

Each word must be constructed from letters of sequentially adjacent cells, where adjacent cells are horizontally or vertically neighboring. The same letter cell may not be used more than once in a word.

## Solution

We can solve this problem by using a Trie to store the words. We can then perform a depth-first search (DFS) on the board. For each cell, we start a DFS traversal. At each step of the DFS, we check if the current path forms a prefix of any word in the Trie. If it does, we continue the DFS. If the current path forms a complete word, we add it to our result set. We can mark the visited cells to avoid using the same letter cell more than once in a word.
