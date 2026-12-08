// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0024_PrintArray.h"

// Function definitions
// TODO: implement ex_0024_PrintArray
void ex_0024_PrintArray(int arr[], int nb_items)
{
    if (nb_items == 0)
        return;
    for (int i = 0; i < nb_items; i++)
    {
        printf("%d", arr[i]);
        if (i < nb_items - 1)
            printf(" ");
    }
}