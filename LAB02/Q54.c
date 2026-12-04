//Q.54 PROGRAM TO READ A 3*3 MATRIX AND PRINT ITS TRANSPOSE.

#include <stdio.h>

int main()
{
    const int row = 3, column = 3;
    int matrix[row][column];
    printf("Enter elements of 3*3 matrix :\n");


    //Reading a 3*3 matrix.

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            printf("Element [%d][%d] : ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }
    printf("\n");


    //Printing Matrix.

    printf("Matrix :\n");

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            printf("%d  ", matrix[i][j]);
        }
        printf("\n");
    }

    printf("\n");


    //Taking transpose.

    int temp;

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < i; j++)
        {
            temp = matrix[i][j];
            matrix[i][j] = matrix[j][i];
            matrix[j][i] = temp;

        }
    }


    //Printing Tranpose Matrix.

    printf("Tranpose Matrix :\n");

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            printf("%d  ", matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}