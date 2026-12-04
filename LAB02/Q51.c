//Q.51 PROGRAM TO REVERSE AN ARRAY.

#include <stdio.h>

int main()
{
    //Reading amount of numbers to read.
    int n;
    printf("Enter N: ");
    scanf("%d", &n);

    //Reading numbers and storing into an array.
    int num[n];
    printf("Enter %d numbers :\n", n);

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &num[i]);
    }

    //Printing array before reversing.
    printf("Before Reversing :\n");

    for(int i = 0; i < n; i++)
    {
        printf("%d ", num[i]);
    }

    printf("\n");


    //Reverse an array.

    int temp;

    for(int i = 0; i < (n/2); i++)
    {
        temp = num[i];
        num[i] = num[n - i - 1];
        num[n - i - 1] = temp;
    }

    //Printing the after reversing.
    printf("After Reversing :\n");

    for(int i = 0; i < n; i++)
    {
        printf("%d ", num[i]);
    }
    
    return 0;
}