//Q.53 PROGRAM TO READ A 3*3 MATRIX AND PRINT SUM OF ALL ROWS.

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
    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            printf("%d  ", matrix[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    //Calculating sum of all row and printing it.
    int sum = 0;
    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            sum += matrix[i][j];
        }

        printf("Row%d sum : %d\n", i + 1, sum);
        sum = 0;
    }

    return 0;
}