# C Programming Practice

A collection of introductory C programs focused on functions, recursion, arrays, and basic mathematical problem-solving.

## Programs

| File | Concept |
| --- | --- |
| `fibnocci.c` | Fibonacci sequence using recursion |
| `gcd.c` | Greatest common divisor using the Euclidean algorithm |
| `lcm.c` | Least common multiple using GCD |
| `ncr.c` | Binomial coefficient (nCr) using factorials |
| `palindrome.c` | Number palindrome check using recursion |
| `transpose.c` | Matrix transpose using two-dimensional arrays |

## Requirements

- A C compiler such as GCC
- A terminal or C development environment

Check GCC:

```bash
gcc --version
```

## Compile and Run

Compile one program at a time. For example:

```bash
gcc gcd.c -o gcd
./gcd
```

On Windows with MinGW:

```powershell
gcc gcd.c -o gcd.exe
.\gcd.exe
```

Replace `gcd.c` and the output name with the program you want to run.

## Learning Scope

Each source file is an independent exercise. The programs are intended for practice rather than production use; input validation, integer-overflow handling, and edge cases can be strengthened as the collection develops.
