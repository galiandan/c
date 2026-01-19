# Copilot Instructions for C Learning Projects

## Project Overview
This workspace contains 8 independent C learning projects for practicing fundamentals:
- **考核** (kaohe.c): Hexadecimal conversion using sprintf/sscanf
- **my_first_c_program** (a+b.c): Basic function and addition with user input
- **my_second_c_program** (three_um_plus.c): Multi-parameter functions and arithmetic
- **qizhong** (FileName.c): Pattern printing (diamond/triangle shapes)
- **test** (test.c): Function calls and basic I/O
- **third** (third_work.c): Prime number algorithms
- **zhizhen** (FileName.c): Pointers, arrays, and sorting algorithms (bubble sort)
- **zhizhentest** (test.c): Incomplete project for practice

## Build & Execution Workflow
**Build:** `gcc.exe -fdiagnostics-color=always -g <file.c> -o <file.exe>`  
**Run:** Execute the `.exe` file in the project directory  
**Visual Studio:** Use `.vcxproj` files with MSBuild (optional alternative)

Key compiler flag: `-D_CRT_SECURE_NO_WARNINGS` suppresses scanf/printf warnings on Windows; many files include `#define _CRT_SECURE_NO_WARNINGS` at the top.

## Code Patterns & Conventions

### Input/Output Pattern
Standard pattern across all projects:
```c
#include <stdio.h>
int main(void) {
    scanf("%d", &variable);  // Read input
    printf("output", variable);  // Print result
    return 0;
}
```
Use `scanf()` for integers (`%d`, `%X` for hex), strings (`%s`), chars (`%c`).

### Algorithm Implementations
- **Sorting:** Bubble sort with nested loops (zhizhen/FileName.c, lines 7-19)
- **Prime detection:** Optimization technique—check divisors only up to √n (third/third_work.c, line 5)
- **Array traversal:** Pointer arithmetic pattern: `*(p + i)` instead of `p[i]` (zhizhen/FileName.c)

### String & Type Handling
- Hexadecimal conversion: Use `sprintf()` to format, `sscanf()` to parse (考核/kaohe.c)
- Array size calculation: `sizeof(array) / sizeof(array[0])` for dynamic iteration

### Naming Patterns
- Single-letter variables (`a`, `b`, `c`, `i`, `j`) are standard in learning code
- Function names are descriptive: `add()`, `add_two()`, `add_three()`, `exchange()`

## Incomplete Code Handling
- Many files contain large blocks of **commented-out experimental code** showing alternative approaches
- Files like zhizhen/FileName.c and my_second_c_program/three_um_plus.c use comments (`//`) to preserve learning iterations
- Projects like zhizhentest/ are deliberately incomplete; AI assistance should focus on completing partial logic

## Developer Intentions
- Code demonstrates **learning progression**: simple arithmetic → functions → arrays → pointers → algorithms
- Multiple solution approaches are preserved as comments to show the learning journey
- Practice exercises often use pattern printing and algorithm challenges (primes, sorting)

## File Organization
- Each project folder is independent with its own .sln/.vcxproj files
- No shared libraries or dependencies between projects
- Compiled `.exe` files are generated in `x64/Debug/` or `x64/Release/` subdirectories
