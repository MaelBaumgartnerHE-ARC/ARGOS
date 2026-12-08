// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0142_MatrixAdd.h"

int main(void)
{
  int a[][NB_COLS] = {{1, 2, 3}, {4, 5, 6}};
  int b[][NB_COLS] = {{10, -2, 0}, {-4, 7, 1}};
  int result[2][NB_COLS];
  ex_0142_MatrixAdd(a, b, result, 2);
  return 0;
}
