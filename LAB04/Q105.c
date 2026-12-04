/*Q.105 AN ENUMERATION WITH COLOR NAMES CAN BE USED IN A SWITCH STATEMENT TO DISPLAY THE HEXADECIMAL 
COLOR CODE*/


#include <stdio.h>

enum color
{
    RED = 1,
    GREEN,
    BLUE,
    BLACK,
    WHITE
};

int main()
{
    FILE *fp;
    enum color c;
    int ch;

    fp = fopen("color.txt", "w");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 0;
    }

    printf("1. RED\n");
    printf("2. GREEN\n");
    printf("3. BLUE\n");
    printf("4. BLACK\n");
    printf("5. WHITE\n");

    printf("Enter your choice: ");
    scanf("%d", &ch);

    c = ch;

    switch(c)
    {
        case RED:
            fprintf(fp, "RED = #FF0000");
            printf("RED = #FF0000");
            break;

        case GREEN:
            fprintf(fp, "GREEN = #00FF00");
            printf("GREEN = #00FF00");
            break;

        case BLUE:
            fprintf(fp, "BLUE = #0000FF");
            printf("BLUE = #0000FF");
            break;

        case BLACK:
            fprintf(fp, "BLACK = #000000");
            printf("BLACK = #000000");
            break;

        case WHITE:
            fprintf(fp, "WHITE = #FFFFFF");
            printf("WHITE = #FFFFFF");
            break;

        default:
            printf("Invalid choice");
            fprintf(fp, "Invalid choice");
    }

    fclose(fp);

    return 0;
}
