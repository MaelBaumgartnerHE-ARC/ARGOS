// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0022_Invert.h"

// Function definitions
// TODO: implement ex_0022_Invert
int ex_0022_Invert(int num)
{
    int result = -1;
    int i = 10;

    if (num < 1463847412)
    {
        if (num >= 0)
        {
            result = 0;
            while (num >= 10)
            {
                result += num % i;
                num -= num % i;
                num /= 10;
                result *= 10;
            };
            result += num;
        }
        return result;
    }
    return result;
}