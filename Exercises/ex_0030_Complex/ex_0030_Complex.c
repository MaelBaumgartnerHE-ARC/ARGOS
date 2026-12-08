// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0030_Complex.h"

// Function definitions
// TODO: implement ex_0030_InputComplex, ex_0030_SumComplex, ex_0030_DiffComplex, ex_0030_PrintComplex and ex_0030_Complex

struct Complex ex_0030_InputComplex(void)
{
    double i, j;
    int status, a, extra;
    struct Complex comp;
    do
    {
        a = 0;
        printf("Please enter a complex number (r,i): ");
        status = scanf(" ( %lf , %lf )", &i, &j);
        {
            int c;
            do
            {
                c = getchar();
            } while (c != '\n' && c != EOF);
        }
        while (status != 2)
            ;
        comp.real = i;
        comp.imaginary = j;
        return comp;
    } while (status != 2 && status != EOF);
}
struct Complex ex_0030_SumComplex(struct Complex n1, struct Complex n2)
{
    struct Complex result;
    result.real = n1.real + n2.real;
    result.imaginary = n1.imaginary + n2.imaginary;
    return result;
}
struct Complex ex_0030_DiffComplex(struct Complex n1, struct Complex n2)
{
    struct Complex result;
    result.real = n1.real - n2.real;
    result.imaginary = n1.imaginary - n2.imaginary;
    return result;
}
void ex_0030_PrintComplex(struct Complex num)
{
    printf("%.2lf + %.2lfi\n", num.real, num.imaginary);
}
void ex_0030_Complex(void)
{
    struct Complex n1, n2, sum, dif;
    n1 = ex_0030_InputComplex();
    n2 = ex_0030_InputComplex();
    sum = ex_0030_SumComplex(n1, n2);
    printf("\nSum = ");
    ex_0030_PrintComplex(sum);
    dif = ex_0030_DiffComplex(n1, n2);
    printf("\nDiff = ");
    ex_0030_PrintComplex(dif);
}
