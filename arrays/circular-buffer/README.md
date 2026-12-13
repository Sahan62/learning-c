# Circular Buffer

In computer science, a circular buffer, circular queue, cyclic buffer or ring buffer is a data structure that uses a single, fixed-size buffer as if it were connected end-to-end. (Source: Wikipedia)

## Tasks
Implement a fixed-size circular buffer that continuously stores integer measurements. When the buffer is full, new measurements overwrite the oldest ones. Entering -1 terminates the input and prints the stored measurements in chronological order, from oldest to newest.

## What I learned

- Circular indexing using modulo
- Managing data with fixed-size arrays
- state of buffer tracking with index and a counter
- prevent counter overflow
- validating user input (using return value of scanf())
- Traversing an array in chronological order without rearranging its elements.

## Problem solving

Initial approach I used multiple loops and manually reset the array index.
Simplieifed by using modulo.

Other challenge: printing on chr. order. 
tried to determine whether the buffer was full using only the write index, realized that the same index can occur in both a partially filled and a full buffer

--> solved this by maintaining a counter that never exceeds the buffer capacity

combined two separate printing loops into a single loop by determining the starting index before printing.


