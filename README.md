# Balanced Numbers

An analysis of **8-bit balanced binary values** (Hamming Weight = 4).

## Overview
This project explores the set of 70 unique 8-bit integers that contain exactly four `1`s and four `0`s. 

### Mathematical Significance
- **Combinatorics:** The number of such values is given by $\binom{8}{4} = 70$.
- **Complementarity:** The set is perfectly partitioned into 35 values above 127 and 35 values below 128, where each value in one set has its bitwise complement in the other.
- **Signal Integrity:** Balanced numbers are foundational in DC-free signaling (e.g., line coding).

## Features
- Generates all 70 balanced numbers.
- Demonstrates the bitwise duality between the upper and lower halves.
- Provided in a clean, modern C++ implementation.

## Build
```bash
g++ -std=c++17 -o balanced_numbers main.cpp
./balanced_numbers
