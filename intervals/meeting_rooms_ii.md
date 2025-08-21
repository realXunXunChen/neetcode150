
# Meeting Rooms II

## Problem

Given an array of meeting time intervals `intervals` where `intervals[i] = [starti, endi]`, return the minimum number of conference rooms required.

## Solution

We can solve this problem by using a min-heap. We first sort the intervals by their start times. We then iterate through the sorted intervals. We use a min-heap to store the end times of the meetings that are currently in progress. For each meeting, we check if the earliest ending meeting has already ended. If it has, we can reuse that room. Otherwise, we need a new room. We update the min-heap accordingly. The size of the min-heap at the end will be the minimum number of conference rooms required.
