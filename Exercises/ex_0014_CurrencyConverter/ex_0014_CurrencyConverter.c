// Author: HE-Arc

// Standard includes
#include <stdio.h>
#include <stdbool.h> // for bool, true, false

// Local includes
#include "ex_0014_CurrencyConverter.h"

void flushBuffer(void)
{
  int c;
  do
  {
    c = getchar();
  } while (c != '\n' && c != EOF);
}

// Function definitions
void ex_0014_CurrencyConverter(void)
{
  // Use the following messages
  // print with printf("%s", input_message);
  const char *input_message = "USAGE: non-negative value [W | $ | Y | P]\n"
                              "Won = W  Dollar = $  Yen = Y  Pound = P\n"
                              "Please enter the amount to convert: ";
  // print with printf("%s", error_message);
  const char *error_message = "The input format is not correct!!\n";
  // print with printf("%s", unsupported_currency_message);
  const char *unsupported_currency_message = "Unsupported currency!!\n";
  // print with printf("%s", negative_amount_message);
  const char *negative_amount_message = "The input amount is negative!!\n";

  const double WON2CHF = 0.00070;
  const double USD2CHF = 0.99;
  const double YEN2CHF = 0.0067;
  const double POUND2CHF = 1.13;

  // TODO: read an amount and a currency, validate them, then convert to Swiss francs
  int status, inputs = 2;
  double ammount;
  char currency;
  do
  {
    do
    {
      printf("%s", input_message);
      status = scanf(" %lf %c", &ammount, &currency);
      flushBuffer();
      if (status != inputs)
      {
        printf("%s", error_message);
      }
    } while (status != inputs);
    if (ammount <= 0)
    {
      printf("%s", negative_amount_message);
    }
    switch (currency)
    {
    case 'W':
      printf("Swiss francs: %.3lf\n", ammount * WON2CHF);
      return;
    case '$':
      printf("Swiss francs: %.3lf\n", ammount * USD2CHF);
      return;
    case 'Y':
      printf("Swiss francs: %.3lf\n", ammount * YEN2CHF);
      return;
    case 'P':
      printf("Swiss francs: %.3lf\n", ammount * POUND2CHF);
      return;

    default:
      printf("%s", unsupported_currency_message);
      return;
    }
  } while (true);
}
