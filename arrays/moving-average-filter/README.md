# Moving average filter

## Task
Calculate the average of every three consecutive measurements and store the results in a second array. Make the window size configurable.

## What I learned
- Working with nested loops and array boundaries.
- Calculating array sizes using macros.
- Understanding the sliding window algorithm.
- Improving algorithm efficiency by reusing previous calculations.

## Problem solving
Had difficulties determining the correct size of filtered array and setting boundaries of nested loops.

First solution: recalculate the entire sum for every window.
Optimization --> calculating first windows sum seperatly and updating it by subtracting the outgoing value and adding incomin value 
No need for nested loops, reduces time complexity from O(N × W) to O(N), algorithm more efficient and suitable for embedded systems
