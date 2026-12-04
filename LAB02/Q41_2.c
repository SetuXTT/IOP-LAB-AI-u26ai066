//Q.41
// 1
// 121
// 12321
// 1234321

#include <stdio.h>

int main()
{
    for(int i = 1; i < 5; i++)
    {
        for(int j = 1; j <= i; j++)
        {
            if(j == i)
            {
                for(int k = j; k > 0; k--)
                {
                    printf("%d", k);
                }
            }else
            {
                printf("%d", j);
            }
        }
        printf("\n");
    }
    return 0;
}