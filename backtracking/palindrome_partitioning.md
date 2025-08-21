
# Palindrome Partitioning

## Problem

Given a string `s`, partition `s` such that every substring of the partition is a palindrome. Return all possible palindrome partitioning of `s`.

## Solution

We can solve this problem using a backtracking approach. We can write a recursive function that takes the current partition and the starting index. In the recursive function, we iterate through the string starting from the given index. For each substring starting at the given index, we check if it is a palindrome. If it is, we add it to the current partition and recursively call the function with the updated starting index. After the recursive call, we backtrack by removing the substring from the current partition.
