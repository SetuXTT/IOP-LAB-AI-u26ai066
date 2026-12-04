//Q.50  PROGRAM TO SORT (BUBBLE SORT) AN ARRAY.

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

    //Printing array before sorting.
    printf("Before Sorting :\n");

    for(int i = 0; i < n; i++)
    {
        printf("%d ", num[i]);
    }

    printf("\n");
    

    /*Bubble sort : Comparing adjacent elements, Swaping them if there are
    in wrong order. Reaping this process until the entire array sorted.*/
    
    int temp;

    for(int i = 0; i < (n - 1); i++)
    {
        for(int j = 0; j < (n - i - 1); j++)
        {
            if(num[j] > num[j + 1])
            {
                temp = num[j];
                num[j] = num[j + 1];
                num[j + 1] = temp;
            }
        }
    }

    //Printing the after sorting.
    printf("After Sorting :\n");

    for(int i = 0; i < n; i++)
    {
        printf("%d ", num[i]);
    }

    return 0;
}