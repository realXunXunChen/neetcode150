
# Letter Combinations of a Phone Number

## Problem

Given a string containing digits from `2-9` inclusive, return all possible letter combinations that the number could represent. Return the answer in any order.

A mapping of digits to letters (just like on the telephone buttons) is given below. Note that 1 does not map to any letters.

## Solution

We can solve this problem using a backtracking approach. We can write a recursive function that takes the current combination and the index of the digit we are currently processing. In the recursive function, we get the letters corresponding to the current digit. We then iterate through these letters, add each letter to the current combination, and recursively call the function for the next digit. After the recursive call, we backtrack by removing the letter from the current combination.
