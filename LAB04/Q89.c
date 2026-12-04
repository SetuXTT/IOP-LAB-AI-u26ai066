//89) WRITE A PROGRAM TO COPY ELEMENT OF ONE ARRAY TO ANOTHER ARRAY USING POINTERS. 


#include <stdio.h>

int main()
{
    int a[5], b[5], i;
    int *p, *q;

    p = a;
    q = b;

    printf("Enter 5 elements:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", p + i);
    }

    for(i = 0; i < 5; i++)
    {
        *(q + i) = *(p + i);
    }

    printf("Elements of second array are:\n");

    for(i = 0; i < 5; i++)
    {
        printf("%d ", *(q + i));
    }

    return 0;
}
