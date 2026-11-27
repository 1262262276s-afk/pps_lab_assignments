
# PPS Lab Assignment 03

## Problem Statement
Write a menu-driven C program to implement basic arithmetic operations.

## Objectives
1. To learn and understand operators in C.
2. To learn and understand the switch-case statement.

## Theory

### 1. Arithmetic, Logical and Relational Operators
- Arithmetic: `+`, `-`, `*`, `/`, `%`
- Logical: `&&`, `||`, `!`
- Relational: `==`, `!=`, `>`, `<`, `>=`, `<=`

### 2. Switch-Case Statement
The switch-case statement is used to execute one block of code from multiple choices.

Syntax:
```c
switch (expression) {
    case 1:
        statements;
        break;
    default:
        statements;
}
```

## Algorithm
1. Start.
2. Input two numbers.
3. Display the arithmetic operation menu.
4. Accept the user's choice.
5. Use switch-case to perform the selected operation.
6. Display the result.
7. Stop.

## Input
Two numbers: 20, 4  
Choice: 1

## Output
Addition = 24

## Conclusion
Thus, implemented a basic arithmetic calculator using the switch-case statement.

## FAQs

**1. What is a break statement?**

It terminates the current switch case or loop.

**2. What happens if break is eliminated in switch-case?**

Execution continues into the following cases (fall-through).

**3. Why is default case used?**

It handles choices that do not match any case.

