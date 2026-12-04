//Q.77 WRITE A PROGRAM TO REVERSE A STRING. (WITHOUT USIN STRING.H FILE)

#include <stdio.h>

int main()
{
    char s[100], sRev[100];
    int length = 0;

    printf("Enter text in s1:\n");
    scanf("%s", s);

    for(int i = 0; s[i] != '\0'; i++)
    {
        length++;
    }
    

    for(int i = 0; i < length; i++)
    {
        sRev[i] = s[length - 1 - i];
    }

    sRev[length] = '\0';

    printf("s : %s\n", s);
    printf("sRev : %s\n", sRev);

    return 0;
}