#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define rolls 50000

int dice_sim[12] = {};

int main(void) {
  srand(time(NULL));

  int die1, die2, sum;

  for (size_t i = 0; i < rolls; i++) {
    die1 = rand() % 6 + 1;
    die2 = rand() % 6 + 1;
    sum = die1 + die2;

    dice_sim[sum]++;
  }

  for (size_t i = 2; i <= sizeof(dice_sim) / sizeof(dice_sim[0]); i++) {
    printf("Sum %zu: %d\n", i, dice_sim[i]);
  }
}