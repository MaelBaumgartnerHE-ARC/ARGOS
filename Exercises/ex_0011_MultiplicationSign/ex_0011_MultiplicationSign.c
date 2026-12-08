// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0011_MultiplicationSign.h"

// Function definitions
void ex_0011_MultiplicationSign(void)
{
  // TODO: read 2 integers, then print the sign of their product without computing it
  const int nbExpectedValues = 2;
  int num1, num2;
  int status;

  do // input with validation
  {
    printf("Please enter 2 integers: ");
    status = scanf(" %d %d", &num1, &num2);
    if (status == EOF)
    {
      return; // input closed
    }

    // Do NOT use fflush(stdin): undefined behavior (fflush is only for output streams).
    // Empty the buffer "manually" instead.
    {
      int c;
      do
      {
        c = getchar();
      } while (c != '\n' && c != EOF);
    }
  } while (status != nbExpectedValues);
  if (num1 < 0 && num2 < 0)
  {
    printf("%d * %d > 0\n", num1, num2);
  }
  else if (num1 == 0 || num2 == 0)
  {
    printf("%d * %d = 0\n", num1, num2);
  }
  else if (num1 < 0 || num2 < 0)
  {
    printf("%d * %d < 0\n", num1, num2);
  }
  else
  {
    printf("%d * %d > 0\n", num1, num2);
  }
}
