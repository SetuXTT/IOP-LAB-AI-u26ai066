/*Q.87 PROGRAM TO,WHICH READS YOUR NAME FROM THE KEY BOARD AND OUTPUT A LIST OF ASCII CODES.WHICH 
REPRESENT YOUR NAME*/

#include <stdio.h>

int main() {
    char name[50];
    int i;

    printf("Enter your name: ");
    scanf("%[^\n]s", name);

    printf("\nCharacter\tASCII Code\n");
    for(i = 0; name[i] != '\0'; i++) {
        printf("%c\t\t%d\n", name[i], name[i]);
    }

    return 0;
}
