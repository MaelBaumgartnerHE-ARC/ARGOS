// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0008_ScanfPrintf.h"
void flushStdIn();
// Function definitions
void ex_0008_ScanfPrintf(void)
{
  char c1, c2, c3;
  // TODO: read 3 letters with scanf, then print their ASCII codes
  int status = 0;
  const int nbExpectedValues = 3;
  do
  {
    printf("\n\nPlease enter 3 letters:\n");
    status = scanf("%c %c %c", &c1, &c2, &c3);
    {
      int c;
      do
      {
        c = getchar();
      } while (c != '\n' && c != EOF);
    }
    printf("\nHere are the corresponding ASCII codes:\n");
    printf("%c--------->%d\n", c1, c1);
    printf("%c--------->%d\n", c2, c2);
    printf("%c--------->%d\n", c3, c3);

  } while (status != nbExpectedValues && status != EOF);
}