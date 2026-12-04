/*Q.90 WRITE A PROGRAM  TO COPY  ONE ARRAY INTO ANOTHER ARRAY .ORDER OF ELEMENTS OF SECOND ARRAY SHOULD 
BE OPPOSITE TO FIRST ARRAY.*/ 


#include <stdio.h>

int main()
{
    int a[5], b[5], i;

    printf("Enter 5 elements:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }

    for(i = 0; i < 5; i++)
    {
        b[i] = a[4 - i];
    }

    printf("Elements of second array in reverse order:\n");

    for(i = 0; i < 5; i++)
    {
        printf("%d ", b[i]);
    }

    return 0;
}
