// Author: HE-Arc

#ifndef EX_0030_COMPLEX_H
#define EX_0030_COMPLEX_H

// Standard includes

// Local includes

// Types
struct Complex
{
    double real, imaginary;
};
// Function prototypes
struct Complex ex_0030_InputComplex(void);
struct Complex ex_0030_SumComplex(struct Complex n1, struct Complex n2);
struct Complex ex_0030_DiffComplex(struct Complex n1, struct Complex n2);
void ex_0030_PrintComplex(struct Complex num);
void ex_0030_Complex(void);
#endif // EX_0030_COMPLEX_H
