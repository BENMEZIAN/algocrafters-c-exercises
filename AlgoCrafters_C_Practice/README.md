# AlgoCrafters C Practice Collection

A collection of independent C practice programs based on the AlgoCrafters lessons.

## Topics
### Level 1
1. Fundamentals
2. Functions
3. Scope and lifetime
4. One-dimensional arrays
5. Two-dimensional arrays
6. Strings
7. String handling functions (`strlen`, `strcpy`, `strcat`, `strcmp`)
8. Structures and `typedef`
9. Arrays of structures
10. File handling
11. Pointers
12. Dynamic allocation

## Compile and run
Each `.c` file has its own `main()` function. Compile and run files individually:

```bash
gcc -std=c99 -Wall -Wextra -pedantic path/to/file.c -o program
./program
```

On Windows, run `program.exe` after compilation.

## Notes
- The programs use standard C headers and standard input/output.
- Array sizes are fixed to match the corresponding practice exercises.
- `fgets()` is used where input may contain spaces.
