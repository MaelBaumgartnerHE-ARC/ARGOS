// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0022_Invert.h"

int main(void)
{
  int result = 0;
  int n = 10;
  int i = 10;
  while (n >= 10)
  {
    result += n % i;
    n -= n % i;
    n /= 10;
    result *= 10;
  };
  result += n;
  printf("%d", result);
  return 0;
}
