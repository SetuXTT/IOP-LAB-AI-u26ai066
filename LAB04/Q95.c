/*Q.95 WRITE A PROGRAM TO COPY A STRING IN REVERSE ORDER TO ANOTHER STRING VARIABLE USING POINTERS.FOR 
EXAMPLE, 
  ST =”SVNITJAVA” IS COPIED AS “AVAJTINVS”*/

  
#include <stdio.h>
#include <string.h>

int main()
{
    char st[100], str[100];
    char *p, *q;
    int i, len;

    printf("Enter a string: ");
    scanf("%s", st);

    p = st;
    q = str;

    len = strlen(st);

    for(i = len - 1; i >= 0; i--)
    {
        *q = *(p + i);
        q++;
    }

    *q = '\0';

    printf("Original string = %s\n", st);
    printf("Reverse string = %s", str);

    return 0;
}
