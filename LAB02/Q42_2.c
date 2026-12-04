//Q.42

//    *
//   ***
//  *****
// *******
//  *****
//   ***
//    *

#include <stdio.h>

int main()
{
    int n;
    printf("Enter n : ");
    scanf("%d", &n);

    for(int i = 1; i <= (2*n - 1); i++)
    {
        if(i > n)
        {
            for(int j = (i - n); j > 0; j--)
            {
                printf(" ");
            }

            for(int k = 1; k <= (4*n - 2*i - 1); k++)
            {
                printf("*");
            }

            printf("\n");

        }else
        {
            for(int j = (n - i); j > 0; j--)
        {
            printf(" ");
        }

        for(int k = 1; k <= (2*i - 1); k++)
        {
            printf("*");
        }

        printf("\n");


        }

        
    }
     return 0;
}