
# Alien Dictionary

## Problem

There is a new alien language that uses the English alphabet. However, the order among the letters is unknown to you.

You are given a list of strings `words` from the alien language's dictionary, where the strings in `words` are sorted lexicographically by the rules of this new language.

Return a string of the unique letters in the new alien language sorted in lexicographically increasing order by the new language's rules. If there is no solution, return `""`. If there are multiple solutions, return any of them.

## Solution

We can solve this problem by first building a dependency graph of the letters. We can compare adjacent words in the given list to find the relative order of the letters. For example, if we have `"wrt"` and `"wrf"`, we know that `'t'` comes before `'f'`. We can then perform a topological sort on the dependency graph to get the sorted order of the letters.
