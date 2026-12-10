# ASCII Analyzer

A small console program written in C. It reads a single character, prints its ASCII value and tells
whether it is an uppercase or lowercase letter. The prompts are in Turkish.

## How it works

- `A`–`Z` (65–90) is reported as an uppercase letter
- `a`–`z` (97–122) is reported as a lowercase letter
- Anything else asks for a letter again
- After each answer, enter `1` to quit or `2` to continue

## Build and run

```bash
gcc main.c -o ascii
./ascii
```

The repository also includes a Code::Blocks project file (`ASCII.cbp`).
