#include <assert.h>
#include <stdio.h>

int main(int argc, char *argv[]) {
  //First make sure that we have the correct number of arguments
  if (argc != 2) {
    printf("Incorrect number of arguments. Terminating\n");
    return -1;
  }

  FILE *file = fopen(argv[1], "rb");
  assert(file != NULL);

  char letter = '\0';
  int num_bytes = 0;

  printf("\n--------------------------------\n");
  printf("%08x  ", num_bytes);
  while (fread(&letter, 1, 1, file) != 0) {
    printf("%02x ", letter);
    num_bytes++;
    if (num_bytes % 16 == 0) {
      printf("|\n%08x  ", num_bytes);
    } 
  }
  printf("\n--------------------------------\n");
  printf("File read. Stopping\n");
  fclose(file);
}
