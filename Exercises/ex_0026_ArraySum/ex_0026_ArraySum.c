// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0026_ArraySum.h"

void flushBuffer(void)
{
    int c;
    do
    {
        c = getchar();
    } while (c != '\n' && c != EOF);
}
// Function definitions
// TODO: implement ex_0026_ArraySum
void ex_0026_ArraySum(void)
{
    int array[50], status, inputs = 1, tabSize, number;
    do
    {
        printf("Nb values (max.50): ");
        status = scanf("%d", &tabSize);
        flushBuffer();
    } while ((status != inputs && status != EOF) || (number < 0));

    if (number != 0)
    {
        for (int i = 0; i < tabSize; i++)
        {
            do
            {
                printf("Value %d? ", i);
                status = scanf("%d", &number);
                flushBuffer();
            } while (status != inputs && status != EOF);
            array[i] = number;
            i++;
        }
    }

    printf("array:\n");

    int arraySum = 0;
    for (int i = 0; i < tabSize; i++)
    {
        printf("%d", array[i]);
        if (i < tabSize)
            printf(" ");
        arraySum += array[i];
        i++;
    }
    printf("\nTotal sum: %d\n", arraySum);
}