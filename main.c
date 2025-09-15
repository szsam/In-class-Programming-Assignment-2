// ***
// *** DO NOT modify this file
// ***

#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#include "filechar.h"

int main(int argc, char **argv) {
  if (argc != 2) {
    fprintf(stderr, "Usage: %s <filename>\n", argv[0]);
    return EXIT_FAILURE;
  }

  int counts[ALPHABET_SIZE];
  if (!countLetters(argv[1], counts)) {
    fprintf(stderr, "Error: cannot open '%s'\n", argv[1]);
    return EXIT_FAILURE;
  }

  printCounts(counts);
  return EXIT_SUCCESS;
}
