/*Q.92 WRITE A PROGRAM TO CALCULATE THE SQUARE AND CUBE OF AN ENTERED NUMBER USING POINTER OF A 
VARIABLE CONTAINING THE ENTERED NUMBER.*/

#include <stdio.h>

int main()
{
    int n, square, cube;
    int *p;

    printf("Enter a number: ");
    scanf("%d", &n);

    p = &n;

    square = (*p) * (*p);
    cube = (*p) * (*p) * (*p);

    printf("Square = %d\n", square);
    printf("Cube = %d\n", cube);

    return 0;
}
