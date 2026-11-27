# PPS Lab Assignment 08

## Problem Statement
Write a C program to swap two numbers using pointers.

## Objectives
1. To learn and understand pointers in C.
2. To understand the concepts of call by value and call by reference.

## Theory

### 1. Pointer
A pointer is a variable that stores the memory address of another variable.

### 2. Uses of Pointers in C
- Dynamic memory allocation.
- Passing arguments by reference.
- Efficient handling of arrays and strings.

### 3. Call by Value and Call by Reference
- **Call by Value:** A copy of the variable is passed to a function. Changes do not affect the original variable.
- **Call by Reference:** The address of a variable is passed using pointers. Changes affect the original variable.

## Algorithm
1. Start.
2. Declare two variables and a temporary variable.
3. Input two numbers.
4. Display numbers before swapping.
5. Call the swap function by passing addresses of both numbers.
6. Swap values using pointers and a temporary variable.
7. Display numbers after swapping.
8. Stop.

## Sample Input
First number: 45  
Second number: 63

## Sample Output
**Before Swapping:**  
First number = 45, Second number = 63

**After Swapping:**  
First number = 63, Second number = 45

## Conclusion
Thus, the C program to swap two numbers using pointers was successfully implemented.

## FAQ

**1. In C, why is the void pointer useful?**  
A void pointer can store the address of any data type.

**2. What is a NULL pointer?**  
A NULL pointer is a pointer that does not point to any valid memory location.
