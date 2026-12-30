# CSA0206-1920260141-Task4-Electricity-Bill-Calculator
C Program for electricity bill calculation using slab rates, meter reading validation, meter rollover handling, GCC compilation and testing.

# C Programming – Task 4

## Build, Validate and Evaluate the C Program

### Student Details
- Name: S Devadharshini
- Register Number: 1920260141
- Department: Bioinformatics
- College: SIMATS Engineering College
- Subject: C Programming

### Problem Statement
Develop a C program to calculate electricity consumption and electricity bills using slab-based charges. Validate meter readings and handle meter rollover.

### Source Code
- File Name: `Task4.c`

### Program Features
- Accepts previous and current meter readings.
- Calculates electricity consumption.
- Calculates electricity charges using slab rates.
- Validates negative meter readings.
- Handles meter rollover.
- Displays total electricity consumption and bill amount.

### Compiler Information
- Compiler: GCC
- Language: C
- Standard: C11

### Compilation Command
```bash
gcc -Wall -Wextra -std=c11 Task4.c -o Task4
```

### Execution Command
```bash
./Task4
```

### Testing
The program is tested with:
1. Normal meter readings.
2. Zero consumption.
3. Exact slab boundaries.
4. Values just above slab boundaries.
5. Invalid meter readings.
6. Meter rollover.

### Alternative Concept and Complexity Analysis
A single-expression calculation and named intermediate calculations are compared. Named intermediate calculations improve readability, debugging and maintenance.

### Limitations and Improvements
1. Fixed tariff rates can be improved by allowing configurable rates.
2. Single-consumer processing can be improved by supporting multiple consumer records.

### Conclusion
The program demonstrates electricity bill calculation, input validation, meter rollover handling and conditional statements. It is suitable as a basic prototype and requires further improvements before large-scale deployment.
