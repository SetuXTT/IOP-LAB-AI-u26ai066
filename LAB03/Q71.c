//Q.71 WRITE A FUNCTION TO READ LINE OF TEXT AND FIND OUT LENGTH OF STRING.

#include <stdio.h>

// Function to read a line of text and return its length
int readLineAndFindLength(char str[]) {
    int i = 0;
    char ch;

    printf("Enter a line of text: ");

    // Read characters one by one until Enter ('\n') is pressed
    while ((ch = getchar()) != '\n' && ch != EOF) {
        str[i] = ch;
        i++;
    }

    // Add null terminator at the end of the string
    str[i] = '\0';

    // 'i' holds the total number of characters
    return i;
}

int main() {
    char text[100]; // Character array to store the line of text
    int length;

    // Call the function
    length = readLineAndFindLength(text);

    // Display the results
    printf("You entered: %s\n", text);
    printf("Length of the string: %d\n", length);

    return 0;
}
