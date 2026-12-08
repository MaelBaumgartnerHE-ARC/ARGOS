// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0012_DecreasingOutput.h"

void flushBuffer(void);

// Function definitions
void ex_0012_DecreasingOutput(void)
{
  // TODO: read 3 integers separated by commas, then print them in decreasing order
  int numbers[3];
  int status, inputs = 3;
  bool changeMade = false;
  do
  {
    printf("Please enter 3 integers separated by commas: ");
    status = scanf("%d , %d , %d", &numbers[0], &numbers[1], &numbers[2]);
    flushBuffer();
  } while (status != inputs);

  do
  {
    changeMade = false;
    for (int i = 0; i < 2; ++i)
    {
      if (numbers[i] < numbers[i + 1])
      {
        numbers[i] += numbers[i + 1];
        numbers[i + 1] = numbers[i] - numbers[i + 1];
        numbers[i] -= numbers[i + 1];
        changeMade = true;
      }
    }
  } while (changeMade);
  printf("The 3 integers sorted in decreasing order: %d, %d, %d\n", numbers[0], numbers[1], numbers[2]);
}

void flushBuffer(void)
{
  int c;
  do
  {
    c = getchar();
  } while (c != '\n' && c != EOF);
}