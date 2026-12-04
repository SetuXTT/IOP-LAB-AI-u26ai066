/*Q.94 WRITE A C PROGRAM  USING POINTER TO COUNT THE NUMBERS OF WORDS IN A GIVEN STRING.*/


#include <stdio.h>

int main()
{
    char str[100];
    char *p;
    int count = 0;

    printf("Enter a string: ");
    gets(str);

    p = str;

    while(*p != '\0')
    {
        if(*p != ' ' && (p == str || *(p - 1) == ' '))
        {
            count++;
        }

        p++;
    }

    printf("Total number of words = %d", count);

    return 0;
}
