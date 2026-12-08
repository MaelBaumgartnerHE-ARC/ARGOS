// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0030_Complex.h"
#include <stdio.h>

int main(void)
{
  double i, j;
  int status;
  do
  {
    printf("Insert numbers. Format: (n1,n2): ");
    status = scanf(" ( %lf , %lf )", &i, &j);
    {
      int c;
      do
      {
        c = getchar();
      } while (c != '\n' && c != EOF);
    }
  } while (status != 2);

  printf("n1: %lf; n2: %lf; status: %d", i, j, status);
  return 0;
}
