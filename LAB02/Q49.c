//Q.49  PROGRAM TO SORT (SELECTION SORT) AN ARRAY.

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

    /*Selection sort : Finding min/max value and assigning it to min/max 
    index repeat this process until array is sorted.*/ 

    int index, temp;

    for(int i = 0; i < (n - 1); i++)
    {

        index = i;

        for(int j = (i + 1); j < n; j++)
        {
            if(num[j] < num[index])
            {
                index = j;
            }
        }

        temp = num[i];
        num[i] = num[index];
        num[index] = temp;

    }

    //Printing the after sorting.
    printf("After Sorting :\n");

    for(int i = 0; i < n; i++)
    {
        printf("%d ", num[i]);
    }
    
    return 0;
}

