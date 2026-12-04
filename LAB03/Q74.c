//Q.74  WRITE A TO COPY A STRING INTO ANOTHER. (WITHOUT USIN STRING.H FILE)

#include <stdio.h>

int main()
{
    char s1[100], s2[100];
    int length = 0;
    printf("Enter text for copy it into s2:\n");
    scanf("%s", s1);

    for(int i = 0; s1[i] != '\0'; i++)
    {
        length++;
        s2[i] = s1[i];
    }

    s2[length] = '\0';

    printf("Copy to s2: %s", s2);

    return 0;
}
