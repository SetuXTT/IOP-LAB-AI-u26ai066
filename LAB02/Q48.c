//Q.48 PROGRAM TO READ TWO ARRAYS OF 10 INTEGERS AND SWAP VALUES THESE ARRAYS

#include <stdio.h>

int main()
{
    int arr1[10], arr2[10], temp;

    //Reading first array.
    printf("Enter 10 integers in array1 :\n");
    for(int i = 0; i < 10; i++)
    {
        scanf("%d", &arr1[i]);
    }

    //Reading second array.
    printf("Enter 10 integers in array2 :\n");
    for(int i = 0; i < 10; i++)
    {
        scanf("%d", &arr2[i]);
    }

    printf("Before swaping:\n");
    printf("\n");

    //Printing arrays before swaping.
    printf("Array1 : ");
     for(int i = 0; i < 10; i++)
    {
        printf("%d ", arr1[i]);
    }
     printf("\n");

     
     printf("Array2 : ");
     for(int i = 0; i < 10; i++)
    {
        printf("%d ", arr2[i]);
    }
     printf("\n");


    //Swaping values of this two arrays.
    for(int i = 0; i < 10; i++)
    {
        temp = arr1[i];
        arr1[i] = arr2[i];
        arr2[i] = temp;
    }

    printf("\n");
    printf("After Swaping:\n");
    printf("\n");

    //Printing arrays after swaping
    printf("Array1 : ");
     for(int i = 0; i < 10; i++)
    {
        printf("%d ", arr1[i]);
    }
     printf("\n");

     
     printf("Array2 : ");
     for(int i = 0; i < 10; i++)
    {
        printf("%d ", arr2[i]);
    }
     printf("\n");


    return 0;
}