#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
  if (argc <= 1 || argc > 3) {
    printf("Usage: %s <number: 1 for reg, 2 for double> <aetherflux_count>\n", argv[0]);
    return 1;
  } else {
  int aetherCount = atoi(argv[2]);
  int calcRun = aetherCount;
  int finalGain = 0;

  printf("Calculating Aether gain for count of: %s\n", argv[2]);

  for (int i = 0; i < aetherCount; i++) {
    finalGain += i;

    if (i == calcRun) {
      printf("Ran %d times\n", i);
    }
  }

  if (atoi(argv[1]) == 2) {
  printf("Final Gain: %d\n", (finalGain*2));
  } else {
    printf("Final Gain: %d\n", finalGain);
    }

  return 0;
  }
}
