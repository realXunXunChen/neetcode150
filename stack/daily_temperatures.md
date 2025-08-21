
# Daily Temperatures

## Problem

Given an array of integers `temperatures` represents the daily temperatures, return an array `answer` such that `answer[i]` is the number of days you have to wait after the `ith` day to get a warmer temperature. If there is no future day for which this is possible, keep `answer[i] == 0` instead.

## Solution

We can use a monotonic stack to solve this problem in O(n) time. The stack will store the indices of the days, and we will maintain the property that the temperatures on the days in the stack are in decreasing order.

We iterate through the temperatures. For each temperature, we check if it is warmer than the temperature on the day at the top of the stack. If it is, we pop the stack and calculate the number of days we had to wait. We repeat this process until the stack is empty or the current temperature is not warmer than the temperature at the top of the stack. Then, we push the index of the current day onto the stack.
