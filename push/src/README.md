*This project has been created as part of the 42 curriculum by mkhallad.*

# Push_swap

## Description

**Push_swap** is a core algorithmic project at 42 that challenges students to sort data on a stack, with a limited set of instructions, using the lowest possible number of actions.

### Goal
The primary objective is to write a C program called `push_swap` which calculates and displays on the standard output the smallest program, made of Push_swap language instructions, that sorts the integers received as arguments.

### Overview
The project operates with two stacks, **Stack A** and **Stack B**.
1.  **Stack A** contains a random amount of negative and/or positive numbers which cannot be duplicated.
2.  **Stack B** is initially empty.

To solve this, I implemented the **Radix Sort** algorithm.
* **Why Radix?** It is a non-comparative integer sorting algorithm that processes numbers digit by digit (or bit by bit).
* **Implementation:** The numbers are first coordinate-compressed (indexed) to simplify the range from $0$ to $N-1$. The algorithm then sorts the numbers based on their binary representation, pushing elements to Stack B if the bit at position `i` is 0, and rotating Stack A if it is 1. This guarantees a time complexity of approximately $O(n \cdot k)$ (where $k$ is the number of bits), making it highly efficient for the 500-number requirement.

---

## Instructions

### Compilation
The project uses a `Makefile` for compilation. To build the executable, run:

```bash
git clone [https://github.com/mkhallad/push_swap.git](https://github.com/mkhallad/push_swap.git)
cd push_swap
make
./push_swap $ARGS
```
## Resourses

https://www.geeksforgeeks.org/dsa/time-and-space-complexity-of-radix-sort-algorithm/
https://www.w3schools.com/dsa/dsa_timecomplexity_radixsort.php
https://www.geeksforgeeks.org/dsa/stack-data-structure/
https://www.programiz.com/dsa/linked-list

### AI Usage:
used AI while testing for generating test cases
gave it resources to explain the ideas in details

