/*Q.47 PROGRAM TO READ TWO ARRAYS OF 10 INTEGERS AND STORE ADDTION OF 
      THOSE ARRAYS INTO THIRD.*/

#include <stdio.h>

int main()
{

    int arr1[10], arr2[10], arr3[10];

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

    //Adding array1 and array2 and storing it in array3.
    for(int i = 0; i < 10; i++)
    {
        arr3[i] = arr1[i] + arr2[i];
    }

    //Printng array1, array2 and array3.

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

     
     printf("Array3 : ");
     for(int i = 0; i < 10; i++)
    {
        printf("%d ", arr3[i]);
    }
     printf("\n");
    
    return 0;
}
