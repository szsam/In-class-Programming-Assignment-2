# Letter Frequency Counter

Count how often each English letter (`a`–`z`) appears in a text file. The count is **case-insensitive** and **non-letters are ignored**.


## Files in this assignment
- `filechar.h` — provided interface
- `filechar.c` — **you edit this** (fill in two TODOs)
- `Makefile` — provided
- `inputs_char/` — test input files
- `expected_char/` — expected outputs
- `out_char/` — test outputs written here when you run tests

## What you must implement
Open `filechar.c` and complete the **two** TODOs:

1) `static inline int char_to_index(int ch)`
   - Return an index in the range `0..25` for letters:
     - `'a'`/`'A'` → `0`, `'b'`/`'B'` → `1`, …, `'z'`/`'Z'` → `25`
   - For any non-letter, return `-1`
   - Hint: use `isalpha`/`tolower`.

2) The read loop inside `bool countLetters(const char *filename, int counts[])`
   - Read the file **one character at a time** using `fgetc`
   - For each character:
     - Map it to an index using `char_to_index`
     - If the index is valid, increment `counts[index]`
   - Read until end of file
   - `counts` must end up holding the **number of times** that each letter occurred in the file, case-insensitive.

Everything else is provided.



## Building & running tests

- Build: `make`

- Run a single test N (where N is 1, 2, 3, 4, or 5):
`make testN` (e.g. `make test1`)

- Run all tests: `make testall`



## Expected program behavior (I/O contract)
- Your executable (built by the Makefile) will be run with a argument: the input filename.
- It should print **26 lines** to `stdout`, one per letter:
```text
a COUNT
b COUNT
...
z COUNT
```
Example:
```text
a 12
b 0
c 4
...
z 1
```


`printCounts` (already provided) handles this formatting---you just need to compute the `counts` array correctly.


## Submission
Submit **exactly** the following file on Gradescope:
- `filechar.c`
