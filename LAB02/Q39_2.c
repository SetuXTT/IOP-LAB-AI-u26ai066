//Q.39
// A
// BB
// CCC
// DDDD
// EEEEE

#include <stdio.h>

int main()
{
    char ch[] = {'A', 'B', 'C', 'D', 'E'};

    for(int i = 0; i < 5; i++)
    {
        for(int j = 0; j <= i; j++)
        {
            printf("%c", ch[i]);
        }
        printf("\n");
    }
     return 0;
}