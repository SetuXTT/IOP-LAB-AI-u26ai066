//Q.91 WRITE A PROGRAM TO FIND LENGTH OF A GIVEN STRING INCLUDING AND EXCLUDING SPACES USING POINTERS. 


#include <stdio.h>

int main()
{
    char str[100];
    char *p;
    int total = 0, count = 0;

    printf("Enter a string: ");
    gets(str);

    p = str;

    while(*p != '\0')
    {
        total++;

        if(*p != ' ')
        {
            count++;
        }

        p++;
    }

    printf("Length including spaces = %d\n", total);
    printf("Length excluding spaces = %d\n", count);

    return 0;
}
