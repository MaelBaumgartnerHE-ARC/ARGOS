// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0025_FillArray.h"

void flushBuffer(void)
{
    int c;
    do
    {
        c = getchar();
    } while (c != '\n' && c != EOF);
}

// Function definitions
// TODO: implement ex_0025_FillArray
int ex_0025_FillArray(int array[], int max_capacity)
{
    int status = 0;
    int num, changes = 0;
    if (max_capacity == 0 || max_capacity == -1)
        return 0;
    do
    {
        status = scanf("%d", &num);
        flushBuffer();
        if (status == EOF)
            return changes;
        if (status == 1)
        {
            if (num < 0)
                return changes;
            array[changes] = num;
            changes++;
        }
    } while (changes < max_capacity);
    return changes;
}