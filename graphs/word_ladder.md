
# Word Ladder

## Problem

A transformation sequence from word `beginWord` to `endWord` using a dictionary `wordList` is a sequence of words `beginWord -> s1 -> s2 -> ... -> sk` such that:

*   Every adjacent pair of words differs by a single letter.
*   Every `si` for `1 <= i <= k` is in `wordList`. Note that `beginWord` does not need to be in `wordList`.
*   `sk == endWord`

Given two words, `beginWord` and `endWord`, and a dictionary `wordList`, return the number of words in the shortest transformation sequence from `beginWord` to `endWord`, or `0` if no such sequence exists.

## Solution

We can solve this problem using a breadth-first search (BFS) approach. We can think of the words as nodes in a graph, where two words are connected if they differ by a single letter. We can start a BFS from the `beginWord`. In each iteration of the BFS, we process all the words in the queue and find all their neighbors (words that differ by a single letter). We add the neighbors to the queue if they have not been visited yet. We also keep track of the length of the transformation sequence. If we reach the `endWord`, we return the length of the sequence.
