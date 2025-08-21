
# Car Fleet

## Problem

There are `n` cars going to the same destination along a one-lane road. The destination is `target` miles away.

You are given two integer arrays `position` and `speed`, both of length `n`, where `position[i]` is the position of the `ith` car and `speed[i]` is the speed of the `ith` car (in miles per hour).

A car can never pass another car ahead of it, but it can catch up to it and drive bumper to bumper at the same speed. The faster car will slow down to match the slower car's speed. The distance between these two cars is ignored (i.e., they are assumed to have the same position).

A car fleet is some non-empty set of cars driving at the same position and same speed. Note that a single car is also a car fleet.

If a car catches up to a car fleet right at the destination point, it will still be considered as one car fleet.

Return the number of car fleets that will arrive at the destination.

## Solution

We can solve this problem by sorting the cars by their position in descending order. Then, we iterate through the cars and calculate the time it takes for each car to reach the destination. We use a stack to keep track of the arrival times of the car fleets. If the current car takes less time to reach the destination than the car at the top of the stack, it means the current car will catch up to the car ahead of it, so they will form a single fleet. In this case, we don't need to do anything. If the current car takes more time, it means it will not catch up, so it will form a new fleet. In this case, we push its arrival time onto the stack. The number of car fleets will be the size of the stack at the end.
