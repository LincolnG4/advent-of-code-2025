#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

int get_invalid_ids(int start, int end) {
  int res;

  qq return res;
}

int part_one() {
  FILE *f = fopen("./day2.txt", "r");

  int start;
  int end;
  while (fscanf(f, "%d-%d,", &start, &end) != EOF) {
    printf("%d     %d", start, end);
  }
  fclose(f);
  return 0;
}

int main() {
  int r;
  r = part_one();

  return 0;
}
