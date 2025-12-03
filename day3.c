#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int find_highest_pair(char *line) {
  int max_left = -1;
  int index_left = 0;
  for (int i = 0; line[i] != '\0'; i++) {
    if (line[i] < '0' || line[i] > '9')
      continue;
    int digit = line[i] - '0';

    if (i == strlen(line) - 2) {
      break;
    }

    if (digit == 9) {
      max_left = 9;
      index_left = i;
      break;
    }
    if (digit > max_left) {
      max_left = digit;
      index_left = i;
    }
  }

  int max_right = -1;
  for (int i = index_left + 1; line[i] != '\0'; i++) {
    int digit = line[i] - '0';

    if (digit == 9) {
      max_right = 9;
      break;
    }

    if (digit > max_right) {
      max_right = digit;
    }
  }
  char str[8];
  sprintf(str, "%d%d", max_left, max_right);
  int res = atoi(str);
  return res;
}
int part_one() {
  FILE *f = fopen("./day3.txt", "r");

  char line[256];
  int res = 0;
  while (fgets(line, sizeof(line), f)) {
    res += find_highest_pair(line);
  }

  printf("%d", res);
  fclose(f);
  return 0;
}
int main() {
  part_one();
  return 0;
}
