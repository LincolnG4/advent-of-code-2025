#include <stdio.h>
#include <stdlib.h>
struct Dial {
  int max_value;
  int min_value;
  int current;
};

void init_dial(struct Dial *d) {
  d->max_value = 99;
  d->min_value = 0;
  d->current = 50;
}

int read_dial(struct Dial *d) { return d->current; }

void turn_dial(struct Dial *d, char direction, int n) {
  int c = d->current;
  // fix math considering min value
  int divisor = d->max_value + 1;
  int r;

  if (direction == 'L') {
    r = (c - n + divisor) % divisor;
    if (r < 0) {
      r += 100;
    }
    d->current = r;
    return;
  } else if (direction == 'R') {
    d->current = (c + n) % divisor;
    return;
  }
  // add error
  return;
}

int part_one(FILE *fptr) {
  // start dial
  struct Dial d;
  init_dial(&d);

  // vars to save the rotation values
  char direction;
  int n;
  int count = 0;

  while (fscanf(fptr, "%c%d\n", &direction, &n) != EOF) {
    turn_dial(&d, direction, n);
    if (read_dial(&d) == 0) {
      count += 1;
    }
  }
  return count;
}

int count_pass_origin(struct Dial *d, char dir, int spin) {
  int curr = d->current;
  int max = d->max_value;
  int min = d->min_value;
  int res;
  int count = 0;
  int div = max + 1;

  if (dir == 'R') {
    res = (div - curr);
  }
  if (dir == 'L') {
    res = (min + curr);
  }

  if (curr == 0) {
    res = div;
  }
  printf("res %d spin %d curr %d \n", res, spin, curr);
  if (spin < res) {
    return count;
  }

  spin = spin - res;
  count += 1;

  count += spin / div;
  return count;
}

int part_two(FILE *f) {
  // start dial
  struct Dial d;
  init_dial(&d);

  // vars to save the rotation values
  char direction;
  int n;
  int count = 0;
  int res = 0;

  while (fscanf(f, "%c%d\n", &direction, &n) != EOF) {
    res = count_pass_origin(&d, direction, n);
    printf("%d\n", res);
    count += res;
    turn_dial(&d, direction, n);
  }
  return count;
}

int main() {
  // read input file
  FILE *f = fopen("./day1.txt", "r");
  int res = 0;
  // res = part_one(f);
  // printf("%d\n", res);

  res = part_two(f);
  printf("%d\n", res);

  // close file
  fclose(f);
}
