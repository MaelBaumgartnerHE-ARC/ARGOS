// Author: HE-Arc

// Standard includes
#include <stdio.h>

// Local includes
#include "ex_0010_LowercaseUppercase.h"

// Function definitions
void ex_0010_LowercaseUppercase(void)
{
  const int nbExpectedValues = 1;
  int status;
  char letter;
  // TODO: read a character, then tell whether it is lowercase, uppercase or not a letter
  do // input with validation
  {
    printf("Type a letter: ");
    status = scanf(" %c", &letter);
    if (status == EOF)
    {
      return; // input closed
    }

    // Do NOT use fflush(stdin): undefined behavior (fflush is only for output streams).
    // Empty the buffer "manually" instead.
    {
      int c;
      do
      {
        c = getchar();
      } while (c != '\n' && c != EOF);

      // BIIIP to let user know when there is a problem
      if (status != nbExpectedValues)
      {
        printf("\a");
      }
    }
  } while (status != nbExpectedValues);
  if (letter >= 'A' && letter <= 'Z')
  {
    printf("UPPERCASE\n");
  }
  else if (letter >= 'a' && letter <= 'z')
  {
    printf("lowercase\n");
  }
  else
  {
    printf("The character you entered is not a letter.\n");
  }
}
