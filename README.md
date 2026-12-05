# Programming_in_C_2026-30_26070521354
# Programming in C

C programs, lab practicals, course notes and sample outputs for the **Programming in C** course.

| | |
|---|---|
| **Institute** | Symbiosis Institute of Technology, Nagpur |
| **Course Code** | TEE7300 / 0705210101 |
| **Academic Year** | 2026-27 |
| **Semester** | I |
| **Batch** | 2026-30 (CSE-E) |
| **Credits** | 4 |
| **Course Coordinator** | Dr. Monali Gulhane |
| **Student ID** | 26070521354 |

---

## What is in this repository?

This repository contains 24 lab programs written in C, organised topic by topic. Each folder holds the source code (`.c` files) for one topic. The `13_Sample_Outputs` folder shows what every program prints for the test inputs.

## Folder guide

| Folder | What it contains | Programs |
|---|---|---|
| `01_Basic_Programs` | Introductory C programs | Arithmetic operations (+, -, *, /, %) |
| `02_Operators` | Arithmetic, logical and relational operators | Logical operators, relational operators, greatest of three numbers (ternary operator) |
| `03_Branching_Statements` | Decision making with if-else and switch | Weekday name, number between two values, roots of a quadratic equation, days in a month |
| `04_Looping_Statements` | Programs using loops | Sum of digits of a five-digit number |
| `05_Arrays_and_Matrices` | Arrays and 2D arrays | Mean, variance and deviation; sum of positives and negatives; matrix transpose; lower triangular matrix check |
| `06_Strings` | String handling | `strcat()`, `strcpy()`, `strcmp()` |
| `07_Functions` | Functions and recursion | Prime and Armstrong number check, Fibonacci series using recursion |
| `08_Pointers` | Pointers and dynamic memory | Sort strings by length, area and circumference of a circle using pointers |
| `09_Storage_Classes` | Storage classes | `auto`, `static`, `extern` and `register` demo |
| `10_Practical_Programs` | Lab programs on structures and unions | Distance addition, CGPA calculation, union demo, enum with union |
| `11_Course_Materials` | Course notes | Lab record PDF |
| `12_Viva_Questions` | Viva preparation | 35 viva questions with answers |
| `13_Sample_Outputs` | Test inputs and outputs | One text file for each program |

## How to run a program

You need a C compiler such as **GCC** (or an online compiler like [onlinegdb.com](https://www.onlinegdb.com/online_c_compiler)).

1. Download the `.c` file you want, or the whole repository (**Code > Download ZIP**).
2. Open a terminal in the folder containing the file.
3. Compile it:
   ```
   gcc arithmeticOperations.c -o arithmeticOperations -lm
   ```
   The `-lm` part is needed only for programs that use `math.h` (such as `quad.c`, `MeanDevVar.c` and `PrimeArmstrong.c`).
4. Run it:
   ```
   ./arithmeticOperations
   ```
   On Windows, use `arithmeticOperations.exe` instead.
5. Type the input when the program asks for it.

## Example

**Program:** `01_Basic_Programs/arithmeticOperations.c`

**Input**
```
9
8
```

**Output**
```
17
1
72
1
1
```

The five lines are the results of addition, subtraction, multiplication, division and modulus.

More examples for every program are in the `13_Sample_Outputs` folder.

## Topics covered

Fundamentals, operators, branching, loops, arrays, matrices, strings, functions, recursion, pointers, storage classes, structures and unions.

## Notes

- All programs were compiled and tested with GCC, and the results match the lab record.
- Materials are intended for educational use only.
