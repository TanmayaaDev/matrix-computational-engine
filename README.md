🚀 Matrix Engine (C Dynamic Memory)
A lightweight computational engine written in C to handle dynamic 2-dimensional arrays. Designed as a foundational project for the AI/ML branch to explore how linear algebra is executed at the hardware level.

Core Features
Dynamic Allocation: Uses malloc to handle nxm dimensions on the heap.
Linear Algebra Suite: Support for Matrix Multiplication (AxB) and Transposition (A^T).
Automated Testing: Integrated random value generator for stress-testing large matrices (up to 10x10).
Memory Management: Zero-leak design with manual pointer cleanup.

Execution
gcc matrix.c main.c -o matrix_engine
./matrix_engine