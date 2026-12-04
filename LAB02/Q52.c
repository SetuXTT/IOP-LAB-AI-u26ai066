//Q.52 PROGRAM TO READ A 3*3 MATRIX AND FINDOUT MAX AND MIN ELEMENT.

#include <stdio.h>

int main()
{
    const int row = 3, column = 3;
    int matrix[row][column];
    printf("Enter values in matrix:\n");

    //Reading a 3*3 matrix.
    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    //Finding out max and min element.

    int min = matrix[0][0], max = matrix[0][0];

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            if(matrix[i][j] > max)
            {
                max = matrix[i][j];
            }

            if(matrix[i][j] < min)
            {
                min = matrix[i][j];
            }
        }
    }

    printf("MAXIMUM : %d\n", max);
    printf("MINIMUM : %d\n", min);
    
    return 0;
}