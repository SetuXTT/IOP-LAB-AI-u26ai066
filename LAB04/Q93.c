/*Q.93 WRITE A C PROGRAM USING POINTERS TO FIND THE BIGGEST OF GIVEN LIST OF N INTEGERS.*/


#include <stdio.h>

int main()
{
    int a[100], n, i, big;
    int *p;

    printf("Enter how many numbers: ");
    scanf("%d", &n);

    printf("Enter %d numbers:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    p = a;
    big = *p;

    for(i = 1; i < n; i++)
    {
        if(*(p + i) > big)
        {
            big = *(p + i);
        }
    }

    printf("Biggest number = %d", big);

    return 0;
}
