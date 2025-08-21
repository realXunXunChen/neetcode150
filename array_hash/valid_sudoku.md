
# Valid Sudoku

## Problem

Determine if a `9 x 9` Sudoku board is valid. Only the filled cells need to be validated according to the following rules:

1.  Each row must contain the digits `1-9` without repetition.
2.  Each column must contain the digits `1-9` without repetition.
3.  Each of the nine `3 x 3` sub-boxes of the grid must contain the digits `1-9` without repetition.

**Note:**

*   A Sudoku board (partially filled) could be valid but is not necessarily solvable.
*   Only the filled cells need to be validated according to the mentioned rules.

## Solution

We can check the validity of the Sudoku board by iterating through it and keeping track of the numbers we've seen in each row, column, and 3x3 sub-box. We can use hash sets for this.

We can create three arrays of hash sets: one for rows, one for columns, and one for the 3x3 sub-boxes. We then iterate through the board. For each cell that contains a number, we check if that number is already in the hash set for the current row, column, and sub-box. If it is, the board is invalid. If it's not, we add the number to the corresponding hash sets. If we iterate through the entire board without finding any duplicates, the board is valid.
