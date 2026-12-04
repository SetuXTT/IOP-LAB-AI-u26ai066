//Q.79 PROGRAM TO CHECK WHETHER A CHARACTER IS PRESENT IN STRING OR NOT.

#include <stdio.h>

int main() {
    char str[100];
    char ch;
    int i, found = 0;

    // Input the string
    printf("Enter a string: ");
    gets(str); // Note: Simple input method commonly taught in 1st year

    // Input the character to search
    printf("Enter the character to search: ");
    scanf("%c", &ch);

    // Loop through each character of the string until the null character '\0'
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] == ch) {
            found = 1; // Set flag to 1 if character matches
            break;     // Stop searching once found
        }
    }

    // Check the flag and print the result
    if (found == 1) {
        printf("Yes, '%c' is present in the string.\n", ch);
    } else {
        printf("No, '%c' is not present in the string.\n", ch);
    }

    return 0;
}
