// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0142_MatrixAdd.h"

// Function definitions
// TODO: implement ex_0142_MatrixAdd
void ex_0142_MatrixAdd(int tab1[][NB_COLS], int tab2[][NB_COLS], int result[][NB_COLS], int nbRows)
{
    for (int i = 0; i < nbRows; i++)
    {
        for (int j = 0; j < NB_COLS; j++)
        {
            result[i][j] = tab1[i][j] + tab2[i][j];
        }
    }
}