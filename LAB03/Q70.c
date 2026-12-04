//Q.70 WRITE A FUNCTION TO READ CHARACTER AND CHECK WHETHER IT IS VOWEL OR NOT.

#include <stdio.h>

void checkVowel()
{
    char ch;
    printf("Enter an alphabet:\n");
    scanf("%c", &ch);

    if(ch == 'a' ||  ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' || 
       ch == 'A' ||  ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U' )
    {
        printf("Given alphabet is an vowel");
    }else
    {
        printf("Given alphabet is not a vowel");
    }
}

int main()
{
    checkVowel();
    return 0;
}