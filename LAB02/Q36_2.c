//Q.36
// A
// AB
// ABC
// ABCD
// ABCDE

#include <stdio.h>

int main()
{
    char alp[] = {'A', 'B', 'C', 'D', 'E'};

    for(int i = 0; i < 5; i++)
    {
        for(int j = 0; j <= i; j++)
        {
            printf("%c", alp[j]);
        }
        printf("\n");
    }
    return 0;
}