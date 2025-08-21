
# N-Queens

## Problem

The n-queens puzzle is the problem of placing `n` queens on an `n x n` chessboard such that no two queens attack each other.

Given an integer `n`, return all distinct solutions to the n-queens puzzle. You may return the answer in any order.

Each solution contains a distinct board configuration of the n-queens' placement, where `'Q'` and `'.'` both indicate a queen and an empty space, respectively.

## Solution

We can solve this problem using a backtracking approach. We can write a recursive function that tries to place a queen in each row. For each row, we iterate through the columns. If we can place a queen in a column (i.e., it is not attacked by any other queen), we place it and recursively call the function for the next row. After the recursive call, we backtrack by removing the queen. We need to keep track of the columns and diagonals that are occupied.
