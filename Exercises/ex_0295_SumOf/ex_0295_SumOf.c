// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0295_SumOf.h"
#include <stdarg.h>

// Function definitions
// TODO: implement ex_0295_SumOf
int ex_0295_SumOf(int n, ...)
{
    va_list list;
    int somme = 0;
    va_start(list, n);
    for (int i = 1; i <= n; i++)
    {
        somme += va_arg(list, int);
    }
    va_end(list);
    return somme;
}