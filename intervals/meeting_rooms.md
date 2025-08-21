
# Meeting Rooms

## Problem

Given an array of meeting time intervals where `intervals[i] = [starti, endi]`, determine if a person could attend all meetings.

## Solution

We can solve this problem by sorting the intervals by their start times. Then, we can iterate through the sorted intervals and check if there is any overlap. If we find an overlap, it means a person cannot attend all meetings, so we return `false`. If we iterate through all the intervals without finding any overlap, we return `true`.
