// Author: HE-Arc

// Standard includes
#include <stdbool.h>

// Local includes
#include "ex_0023_CompareArray.h"

// Function definitions
// TODO: implement ex_0023_CompareArray
bool ex_0023_CompareArray(int arr1[], int arr2[], int nb_to_compare)
{
    bool equal = true;
    for (int i = 0; i < nb_to_compare; i++)
    {
        if (arr1[i] != arr2[i])
            equal = false;
    }
    return equal;
}