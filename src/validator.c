#include <stdio.h>
#include <stdlib.h>
#include <string.h>
/*  Constants
 */
#define DEBUG 0

char CA_FILENAME[200];

void usage() {
  printf("Covering Arrays validator!\n\n");
  printf("Arguments:\n");
  printf("---------------------------------------------------------------------"
         "--------------\n");
  printf("--filename, -f <location of the covering array to validate>\n");
  printf("---------------------------------------------------------------------"
         "--------------\n");
}

void validate_arguments() {}

void parse_arguments(int argc, char *argv[]) {
  if (DEBUG) {
    printf("No arguments [%d]\n", argc);
    for (int i = 0; i < argc; i++) {
      printf("[%s]\n", argv[i]);
    }
  }
  int i = 1;
  CA_FILENAME[0] = '\0';
  while (i < argc) {
    if (strcmp("--filename", argv[i]) == 0 || strcmp("-f", argv[i]) == 0) {
      if (i + 1 < argc) {
        sscanf(argv[++i], "%s", CA_FILENAME);
      } else {
        fprintf(stderr, "[ERROR] filename not provided\n");
        usage();
        exit(1);
      }
    } else {
      fprintf(stderr, "argument [%s] not recognized; will be skipped.\n",
              argv[i]);
    }
    i++;
  }
  validate_arguments();
}

int main(int argc, char *argv[]) {
  parse_arguments(argc, argv);

  return 0;
}
