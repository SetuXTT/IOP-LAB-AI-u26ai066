//Q.86 PROGRAM TO REPLACE A PARTICULAR CHARACTER OF STRING WITH ANOTHER CHARACTER.

#include <stdio.h>

int main() {
    char str[100], oldChar, newChar;
    int i;

    printf("Enter a string: ");
    gets(str);

    printf("Enter the character to replace: ");
    scanf(" %c", &oldChar);

    printf("Enter the new character: ");
    scanf(" %c", &newChar);

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] == oldChar) {
            str[i] = newChar;
        }
    }

    printf("Updated string: %s\n", str);

    return 0;
}
