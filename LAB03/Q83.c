//Q.83 PROGRAM TO COUNT TOTAL CHARACTER AND WORDS IN STRING.

#include <stdio.h>

int main() {
    char str[100];
    int i, characters = 0, words = 1;

    printf("Enter a string: ");
    scanf("%[^\n]", str);

    for (i = 0; str[i] != '\0'; i++) {
        characters++;

        if (str[i] == ' ' && str[i + 1] != ' ' && str[i + 1] != '\0') {
            words++;
        }
    }

    if (characters == 0) {
        words = 0;
    }

    printf("Total characters = %d\n", characters);
    printf("Total words = %d\n", words);

    return 0;
}
