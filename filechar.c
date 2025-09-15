/* PLEASE EDIT THIS FILE */

#include "filechar.h"

#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <string.h>

/**
 * Map a character to a 0..25 index where 0='a', 1='b', ..., 25='z'.
 * Return -1 for any non-letter.
 *
 * Requirements:
 *  - Treat uppercase and lowercase the same (case-insensitive).
 *  - Use isalpha and tolower from <ctype.h>.
 *
 * Examples:
 *   'a' -> 0, 'z' -> 25, 'C' -> 2, '!' -> -1
 */
static inline int char_to_index(char ch) {
  /* TODO (student) */
  return -1;
}

/**
 * Count letter frequencies in the given file.
 *
 * On success:
 *   - 'counts[i]' contains the number of times the letter ('a'+i) appears.
 *   - Returns true.
 *
 * On failure to open the file:
 *   - Returns false.
 *
 * Requirements:
 *  - Read the file character-by-character with fgetc.
 *  - For each character, call char_to_index(...).
 *  - If the index is valid, increment counts[index].
 *  - Ignore all non-letter characters.
 */
bool countLetters(const char *filename, int counts[]) {
  FILE *f = fopen(filename, "r");
  if (!f) return false;

  memset(counts, 0, sizeof(int) * ALPHABET_SIZE);

  int ch;
  /* TODO (student): write a while loop */

  fclose(f);
  return true;
}

void printCounts(const int counts[]) {
  for (int i = 0; i < ALPHABET_SIZE; i++) {
    printf("%c %d\n", 'a' + i, counts[i]);
  }
}
