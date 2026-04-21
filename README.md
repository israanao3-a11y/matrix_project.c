# 🧮 Advanced Dynamic Matrix Handler (C)

A robust implementation of matrix operations in *C*, focusing on dynamic memory management and pointer-to-pointer logic. This project demonstrates academic rigour in handling low-level memory structures.

## 🎯 Project Overview
This repository contains a modular C program designed to perform matrix multiplication while ensuring maximum memory efficiency. Unlike static arrays, this project uses *Double Pointers* to allocate memory at runtime.

## 🛠️ Key Technical Features
- *Dynamic Allocation:* Efficient use of malloc for 2D structures (int**).
- *Defensive Programming:* Implementation of dimension validation ($C1 == L2$) to prevent runtime crashes.
- *Memory Integrity:* Dedicated functions to free memory and prevent memory leaks (RAM optimization).
- *Clean Code:* Structured with prototypes and modular functions for high readability.

## 🧠 Logic Flow
1. *Allocate:* Reserve memory for rows, then for each column.
2. *Validate:* Check if the matrices are mathematically compatible for multiplication.
3. *Compute:* Triple-nested loop algorithm for the dot product.
4. *Cleanup:* Systematic deallocation of all reserved heap space.

## 🚀 Getting Started
To run this project locally, use the following commands:

```bash
# Compile the source code
gcc main.c -o matrix_app

# Run the executable
./matrix_app
