/* PLEASE EDIT THIS FILE */

#include "filechar.h"

#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <string.h>

static inline int char_to_index(char ch) {
  /* TODO (student): turn both [a-z] and [A-Z] into the index
     used to increment their spots in the array.
     Return 0..25 for letters, else -1.
   */
  return -1;
}

bool countLetters(const char *filename, int counts[]) {
  FILE *f = fopen(filename, "r");
  if (!f) return false;

  memset(counts, 0, sizeof(int) * ALPHABET_SIZE);

  int ch;
  /* TODO (student): read characters and update counts
   */

  fclose(f);
  return true;
}

void printCounts(const int counts[]) {
  for (int i = 0; i < ALPHABET_SIZE; i++) {
    printf("%c %d\n", 'a' + i, counts[i]);
  }
}
