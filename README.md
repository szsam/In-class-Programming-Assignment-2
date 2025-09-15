# Symbol Frequency Counting (ASCII 32–47)

Count how often each **symbol** in the ASCII range **32–47** appears in a text file:
`32..47 -> SPACE ! " # $ % & ' ( ) * + , - . /`.
Everything **outside** this range is ignored.


## Files in this assignment
- `filechar.c` — **You will edit this file.** Implement two small parts marked with `TODO (student)`.
- `filechar.h` — Provided. Declares constants and function prototypes.
- `Makefile` — Provided. Builds the program and runs tests.
- `inputs_char/` — test input files
- `expected_char/` — expected outputs
- `out_char/` — test outputs written here when you run tests

## What you must implement
Open `filechar.c` and complete the **two** TODOs:

1. **`char_to_index`**
   - Map a character to a `0..15` index where `0` = ASCII 32 (`' '`), `1` = ASCII 33 (`'!'`), …, `15` = ASCII 47 (`'/'`).
   - Return `-1` if the character is **not** in `[32, 47]`.

2. **Main counting loop in `countSymbols`**
   - Read the file one character at a time using `fgetc`.
   - For each character, call `char_to_index`. If the index is valid, increment `counts[index]`.
   - `counts` must end with the total number of occurance for each of the 16 symbols.

Everything else is provided.



## Building & running tests

- Build: `make`

- Run a single test N (where N is 1, 2, 3, 4, or 5):
`make testN` (e.g. `make test1`)

- Run all tests: `make testall`



## Expected program behavior (I/O contract)
- Your executable (built by the Makefile) will be run with a argument: the input filename.
- It should print one line per symbol in ascending ASCII order, as:
```text
<symbol> <count>
```

Example of the first few lines (note: the first line begins with a literal space character):
```test
  12
! 7
" 0
...
```

`printCounts` (already provided) handles this formatting---you just need to compute the `counts` array correctly.


## Submission
Submit **exactly** the following file on Gradescope:
- `filechar.c`
