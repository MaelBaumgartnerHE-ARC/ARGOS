// Author: HE-Arc

// Standard includes
#include <stdio.h>
#include <math.h>

// Local includes
#include "ex_0013_SecondOrderEquation.h"

void flushBuffer(void)
{
  int c;
  do
  {
    c = getchar();
  } while (c != '\n' && c != EOF);
}

// Function definitions
void ex_0013_SecondOrderEquation(void)
{
  // Use the following messages
  // print with printf("%s", usage_message);
  const char *usage_message = "Compute solutions of an equation of the form ax^2 + bx + c = 0\n";
  // print with printf("%s", input_message);
  const char *input_message = "Please enter coefficients a, b, and c: ";
  // print with printf("%s", no_solution_message);
  const char *no_solution_message = "This equation has no solution.\n";
  // print with printf("%s", no_real_solution_message);
  const char *no_real_solution_message = "This equation has no real solution.\n";
  // print with printf("%s", linear_solution_message);
  const char *linear_solution_message = "The solution of this linear equation is: \n";
  // print with printf("%s", double_real_solution_message);
  const char *double_real_solution_message = "The double real solution of this equation is: \n";
  // print with printf("%s", two_real_solutions_message);
  const char *two_real_solutions_message = "The real solutions of this equation are: \n";
  // print with printf("%s", any_real_solution_message);
  const char *any_real_solution_message = "Any real is solution of this equation.\n";

  // TODO: read coefficients a, b and c, then print the real solutions of the equation
  double x1, x2, a, b, c;
  int successfulReads;
  printf("%s", usage_message);
  while (1 == 1)
  {
    printf("%s", input_message);
    successfulReads = scanf("%lf %lf %lf", &a, &b, &c);
    flushBuffer();
    if (successfulReads == 3)
      break;
  }
  if (a == 0 && b == 0 && c == 0)
    printf("%s", any_real_solution_message);
  else if (a == 0 && b == 0)
    printf("The only solution is x = 0.\n");
  else if (a == 0)
    printf("%s\n x = %.4lf", linear_solution_message, c / b);
  else
  {
    double delta = pow(b, 2.0) - 4 * a * c;
    if (delta < 0)
      printf("%s", no_real_solution_message);
    else if (delta == 0)
      printf("%s\n x = %.4lf", linear_solution_message, -b / (a * 2));
    else
    {
      x1 = (-b + sqrt(delta)) / (2 * a);
      x2 = (-b - sqrt(delta)) / (2 * a);
      printf("%s", double_real_solution_message);
      printf("x1 = %.4lf\n", x1);
      printf("x2 = %.4lf\n", x2);
    }
  }
}
