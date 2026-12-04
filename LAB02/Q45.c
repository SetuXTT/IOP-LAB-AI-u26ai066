/*Q.45  PROGRAM TO READ AN ARRAY OF 10 INTEGER AND COUNT 
        TOTAL NO. OF POSITIVE, NEGATIVE, AND ZERO ELEMENTS.*/
        
#include <stdio.h>

int main()
{
    int N, p = 0, n = 0, z = 0;
    printf("Enter N:");
    scanf("%d", &N);

    int num[N];
    printf("Enter %d integer numbers:\n", N);

    for(int i = 0; i < N; i++)
    {
        scanf("%d", &num[i]);

        if(num[i] == 0)
        {
            z++;
        }else if(num[i] > 0)
        {
            p++;
        }else
        {
            n++;
        }
    }

    printf("Total number of zero elements : %d\n", z);
    printf("Total number of positive elements : %d\n", p);
    printf("Total number of negative elements : %d\n", n);

    return 0;
}