// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0033_SwapPtr.h"

int main(void)
{
  int a = 2, b = 3;
  ex_0033_SwapPtr(&a, &b);
  printf("a: %d, b: %d", a, b);
  return 0;
}
