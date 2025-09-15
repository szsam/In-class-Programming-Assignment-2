/* PLEASE EDIT THIS FILE */

#include "filechar.h"

#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <string.h>

/**
 * Map a character to a 0..15 index where:
 *   0 -> ASCII 32 (' ')
 *   1 -> ASCII 33 ('!')
 *   ...
 *  15 -> ASCII 47 ('/')
 * Return -1 for any character outside [32, 47].
 *
 * Examples:
 *   ' ' (32) -> 0,  '!' (33) -> 1,  '/' (47) -> 15,  'A' (65) -> -1
 */
static inline int char_to_index(int ch) {
  /* TODO (student):
     1) If it is outside the ASCII range [SYMBOL_FIRST, SYMBOL_LAST], return -1.
     2) Otherwise, return the corresponding index.
  */
  return -1;
}

/**
 * Count frequencies of symbols in ASCII [32..47] in the given file.
 *
 * On success:
 *   - 'counts[i]' contains the number of times ASCII (SYMBOL_FIRST + i) appears.
 *   - Returns true.
 *
 * On failure to open the file:
 *   - Returns false and 'counts' is left zeroed by the memset below.
 *
 * Requirements:
 *  - Read the file character-by-character with fgetc.
 *  - For each character, call char_to_index(...).
 *  - If the index is in [0, SYMBOL_COUNT-1], increment counts[index].
 *  - Ignore all characters outside [32, 47].
 */
bool countSymbols(const char *filename, int counts[]) {
  FILE *f = fopen(filename, "r");
  if (!f) return false;

  // Initialize all counts to 0.
  memset(counts, 0, sizeof(int) * SYMBOL_COUNT);

  /* TODO (student): */
  int ch;

  fclose(f);
  return true;
}

/**
 * Print counts in the required format, one line per symbol, in ASCII order:
 *   <symbol> <count>
 * Note: The first printed symbol is a literal space (ASCII 32).
 */
void printCounts(const int counts[]) {
  for (int i = 0; i < SYMBOL_COUNT; i++) {
    char sym = (char)(SYMBOL_FIRST + i);
    printf("%c %d\n", sym, counts[i]);
  }
}
