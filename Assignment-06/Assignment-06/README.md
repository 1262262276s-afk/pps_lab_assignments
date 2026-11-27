# PPS Lab Assignment 06

## Problem Statement
Write a C function to compute the factorial of a number with and without recursion.

## Objectives
1. To learn and understand functions in C.
2. To learn and understand recursive functions.

## Theory

**User Defined Function:** A function written by the programmer to perform a specific task.

**Recursion:** A function that calls itself to solve a problem.

### Functions Used
- `fact_nr()` – Calculates factorial without recursion using a loop.
- `fact_r()` – Calculates factorial using recursion.

## Algorithm

### A. Without Recursion
1. Start.
2. Read a number n.
3. Set factorial = 1.
4. Repeat from i = 1 to n and multiply factorial by i.
5. Print factorial.
6. Stop.

### B. With Recursion
1. Start.
2. Read a number n.
3. Call the recursive factorial function.
4. If n is 0 or 1, return 1.
5. Otherwise, return n × factorial(n − 1).
6. Print the result.
7. Stop.

## Sample Input
5

## Sample Output
Without recursion: 120  
With recursion: 120

## Conclusion
Thus, the factorial of a number was successfully calculated using functions with and without recursion.
