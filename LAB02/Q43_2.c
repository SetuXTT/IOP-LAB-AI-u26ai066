/*Q43. PROGRAM TO READ AN ARRAY OF 10 
       INTEGER AND PRINT SUM OF NUMBERS.*/

#include <stdio.h>

int main()
{
    int N;
    printf("Enter N:");
    scanf("%d", &N);

    int num[N], sum = 0;
    printf("Enter %d integer number:\n", N);

    for(int i = 0; i < N; i++)
    {
        scanf("%d", &num[i]);
        sum += num[i];
    }
    
    printf("Sum of all %d integer number is %d", N, sum);
    return 0;
}