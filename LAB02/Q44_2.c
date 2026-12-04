/*Q.44 PROGRAM TO READ AN ARRAY OF 10 INTEGER AND COUNT 
       TOTAL NO OF ODD AND TOTAL NO. OF EVEN ELEMENT. */

#include <stdio.h>

int main()
{
    int N;
    printf("Enter N:");
    scanf("%d", &N);

    int num[N], odd_count = 0, even_count = 0;
    printf("Enter %d integer numbers:\n", N);

    for(int i = 0; i < N; i++)
    {
        scanf("%d", &num[i]);

        if(num[i] % 2 == 0)
        {
            even_count++;
        }else
        {
            odd_count++;
        }
    }

    printf("Number of all odd elements : %d\n", odd_count);
    printf("Number of all even elements : %d\n", even_count);
    
    return 0;
}