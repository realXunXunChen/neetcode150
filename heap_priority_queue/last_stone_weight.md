
# Last Stone Weight

## Problem

You are given an array of integers `stones` where `stones[i]` is the weight of the `ith` stone.

We are playing a game with the stones. On each turn, we choose the heaviest two stones and smash them together. Suppose the heaviest two stones have weights `x` and `y` with `x <= y`. The result of this smash is:

*   If `x == y`, both stones are destroyed.
*   If `x != y`, the stone of weight `x` is destroyed, and the stone of weight `y` has new weight `y - x`.

At the end of the game, there is at most one stone left. Return the weight of the last remaining stone. If there are no stones left, return `0`.

## Solution

We can use a max-heap to solve this problem. We can insert all the stone weights into a max-heap. Then, as long as there are at least two stones in the heap, we can extract the two heaviest stones, smash them, and insert the result back into the heap if it is not zero.
