/*READ A NUMBER N AND PRINT FACTOR OF N.
(EX 28= 1,2,4,7,14,28)*/

#include <stdio.h>

int main()
{
    int num;
    printf("Enter an integer number: ");
    scanf("%d", &num);
    printf("%d = ", num);

    for(int i = 1; i < num; i++)
    {
        if(num % i == 0)
        {
            printf("%d,", i);
        }

    }
    printf("%d", num);
    return 0;
}