/*Q.57 PROGRAM TO READ A 3*3 MATRIX AND MULTIPLY THEIR VALUE AND STORE 
THEM IN THIRD MATRIX*/

#include <stdio.h>

int main()
{
    const int row = 3, column = 3;
    int matrix1[row][column], matrix2[row][column], matrix3[3][3] = {0};
    printf("Enter elements of 3*3 matrix1 :\n");


    //Reading a first 3*3 matrix.

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            printf("Element [%d][%d] : ", i, j);
            scanf("%d", &matrix1[i][j]);
        }
    }
    printf("\n");


    //Reading a second 3*3 matrix.
    
    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            printf("Element [%d][%d] : ", i, j);
            scanf("%d", &matrix2[i][j]);
        }
    }
    printf("\n");


    //Multipy both matrix and storing into third matrix.

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            for(int k = 0; k < 3; k++)
            {
                matrix3[i][j] += matrix1[i][k] * matrix2[k][j];
            }
        }
    }

    
    //Printing first matrix(matrix1).

    printf("Matrix 1:\n");

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            printf("%d  ", matrix1[i][j]);
        }
        printf("\n");
    }

    printf("\n");


    //Printing second matrix(matrix2).

    printf("Matrix 2:\n");

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            printf("%d  ", matrix2[i][j]);
        }
        printf("\n");
    }

    printf("\n");


    //Printing third matrix(matrix3 = matrix1 * matrix2).

    printf("Matrix 3:\n");

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            printf("%d  ", matrix3[i][j]);
        }
        printf("\n");
    }

    return 0;
}