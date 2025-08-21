
# Valid Parenthesis String

## Problem

Given a string `s` containing only three types of characters: `'('`, `')'` and `'*'`, return `true` if `s` is valid.

The following rules define a valid string:

*   Any left parenthesis `'('` must have a corresponding right parenthesis `')'`.
*   Any right parenthesis `')'` must have a corresponding left parenthesis `'('`.
*   Left parenthesis `'('` must go before the corresponding right parenthesis `')'`.
*   `'*'` could be treated as a single right parenthesis `')'`, a single left parenthesis `'('`, or an empty string.

## Solution

We can solve this problem using a greedy approach. We can keep track of the minimum and maximum number of open parentheses. We iterate through the string. If we see a `'('`, we increment both the minimum and maximum. If we see a `')'`, we decrement both. If we see a `'*'`, we can either treat it as a `'('`, a `')'`, or an empty string, so we increment the maximum and decrement the minimum. If the maximum number of open parentheses becomes negative at any point, the string is invalid. The minimum number of open parentheses should not be negative, so we reset it to 0 if it becomes negative. At the end, the string is valid if the minimum number of open parentheses is 0.
