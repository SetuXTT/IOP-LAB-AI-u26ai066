//Q.75 WRITE A PROGRAM TO CONCATINATE TWO STRINGS. (WITHOUT USIN STRING.H FILE)

#include <stdio.h>

int main()
{
    char s1[100], s2[100];
    int length = 0;

    printf("Enter text in s1:\n");
    scanf("%s", s1);

    printf("Enter text in s2:\n");
    scanf("%s", s2);

     for(int i = 0; s2[i] != '\0'; i++)
    {
        length++;
    }

    int j;

    for(j = 0; s1[j]!= '\0'; j++)
    {
        s2[j+ length] = s1[j];
    }

    s2[length + j] = '\0';

    printf("Concatinate two strings:\n");
    printf("%s", s2);
    return 0;
}