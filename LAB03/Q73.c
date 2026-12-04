//Q.73 WRITE A PROGRAM TO CALCULATE LENGTH OF A STRING.

#include <stdio.h>

int main()
{
    char s1[100], length;
    printf("Enter text :\n");
    scanf("%s", &s1);

    for(int i = 0; s1[i] != '\0'; i++)
    {
        length++;
    }

    printf("Length of given text : %d", length);
    return 0;

}