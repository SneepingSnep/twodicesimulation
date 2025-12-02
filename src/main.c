#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define MAX_ROLLS 50000
#define DICETARGETS 11
int diceArray[DICETARGETS] = {0};

int rollDice() { return (rand() % 6) + 1; }
int main() {
  srand(time(NULL));

  for (int i = 0; i < MAX_ROLLS; i++) {
    int sum = rollDice() + rollDice();
    diceArray[sum - 2]++;
  }
  for (int i = 0; i < DICETARGETS; i++) {
    printf("%d: %d\n", i + 2, diceArray[i]);
  }
  return 0;
}