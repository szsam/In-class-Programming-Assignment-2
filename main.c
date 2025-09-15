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

  const char *filename = argv[1];
  int counts[SYMBOL_COUNT];

  if (!countSymbols(filename, counts)) {
    fprintf(stderr, "Error: could not open file '%s'\n", filename);
    return EXIT_FAILURE;
  }

  printCounts(counts);
  return EXIT_SUCCESS;
}
