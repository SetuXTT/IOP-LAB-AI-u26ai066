//Q.82 PROGRAM TO COUNT  LOWER CASE,UPPER CASE LETTER,DIGITS,SPECIAL SYMBOLS IN A GIVEN LINE OF TEXT.

#include <stdio.h>

int main() {
    char str[100];
    int i, upper = 0, lower = 0, digit = 0, special = 0;

    printf("Enter a line of text: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            upper++;
        }
        else if (str[i] >= 'a' && str[i] <= 'z') {
            lower++;
        }
        else if (str[i] >= '0' && str[i] <= '9') {
            digit++;
        }
        else if (str[i] != '\n' && str[i] != ' ') {
            special++;
        }
    }

    printf("Upper case letters: %d\n", upper);
    printf("Lower case letters: %d\n", lower);
    printf("Digits: %d\n", digit);
    printf("Special symbols: %d\n", special);

    return 0;
}

