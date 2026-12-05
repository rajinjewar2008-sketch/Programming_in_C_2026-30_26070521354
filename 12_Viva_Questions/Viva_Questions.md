# Viva Questions - Programming in C

## Basics and Operators
1. **What is the difference between `/` and `%`?** `/` gives the quotient; `%` gives the remainder (integers only).
2. **What does integer division do with `7 / 2`?** It gives `3`; the fractional part is discarded.
3. **Difference between `=` and `==`?** `=` assigns a value; `==` compares two values.
4. **What are logical operators?** `&&` (AND), `||` (OR), `!` (NOT).
5. **What is the ternary operator?** `condition ? value_if_true : value_if_false`, a compact if-else.

## Branching and Loops
6. **Why is `break` used in switch?** It stops execution from falling through into the next case.
7. **What is the `default` case?** It runs when no case matches.
8. **Difference between `while` and `do-while`?** `do-while` runs the body at least once.
9. **How do you extract digits of a number?** Use `n % 10` for the last digit and `n / 10` to drop it.
10. **How is the nature of quadratic roots decided?** By the discriminant `b^2 - 4ac` (>0 real distinct, =0 real equal, <0 complex).

## Arrays and Matrices
11. **What is an array?** A collection of elements of the same type in contiguous memory.
12. **What is the index of the first element?** 0.
13. **What is the transpose of a matrix?** Rows and columns interchanged: element (i, j) moves to (j, i).
14. **When is a matrix lower triangular?** All elements above the main diagonal are zero (and it must be square).
15. **Formula for variance?** Mean of squared differences from the mean; deviation is its square root.

## Strings
16. **How does C end a string?** With the null character `'\0'`.
17. **What do `strcat`, `strcpy`, `strcmp` do?** Concatenate, copy and compare strings (`<string.h>`).
18. **What does `strcmp` return for equal strings?** 0 (negative if first is smaller, positive if larger).
19. **Why is `scanf("%s")` unable to read "Hello World"?** It stops at whitespace; use `%[^\n]` or `fgets`.

## Functions and Recursion
20. **What is recursion?** A function calling itself, needing a base case to stop.
21. **Difference between call by value and call by reference?** Value passes a copy; reference passes the address so the original can be changed.
22. **What is an Armstrong number?** A number equal to the sum of its digits each raised to the power of the number of digits (153 = 1^3 + 5^3 + 3^3).
23. **Which header is required for `sqrt`, `pow`, `log10`?** `<math.h>` (link with `-lm`).

## Pointers
24. **What is a pointer?** A variable that stores the address of another variable.
25. **What do `&` and `*` mean?** `&` gives the address; `*` dereferences a pointer.
26. **Why use pointer arguments for area and circumference?** A function can return only one value; pointers let it update several variables of the caller.
27. **Why sort an array of pointers instead of the strings?** Swapping pointers is cheaper than copying whole strings.
28. **What do `malloc` and `free` do?** Allocate and release heap memory.

## Storage Classes
29. **Name the four storage classes.** `auto`, `static`, `extern`, `register`.
30. **What is special about `static` local variables?** They keep their value between function calls.
31. **What does `extern` do?** Declares a variable defined elsewhere.

## Structures and Unions
32. **Difference between structure and union?** Structure members have separate memory; union members share one memory location (size of the largest member).
33. **Why did setting `y` change `x` in the union program?** Both share the same memory.
34. **What is an `enum`?** A set of named integer constants.
35. **Why pair an `enum` with a `union`?** The enum records which union member currently holds valid data.
