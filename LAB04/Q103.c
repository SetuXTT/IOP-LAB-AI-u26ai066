/*Q.103  WRITE A  C PROGRAM TO COUNT NUMBER OF CHARACTERS, WORDS AND LINES IN A TEXT FILE.*/

#include <stdio.h>

int main()
{
    FILE *fp;
    char ch;
    int characters = 0, words = 0, lines = 0;
    int inword = 0;

    fp = fopen("abc.txt", "r");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 0;
    }

    while((ch = fgetc(fp)) != EOF)
    {
        characters++;

        if(ch == '\n')
        {
            lines++;
        }

        if(ch == ' ' || ch == '\n' || ch == '\t')
        {
            inword = 0;
        }
        else if(inword == 0)
        {
            words++;
            inword = 1;
        }
    }

    fclose(fp);

    printf("Number of characters = %d\n", characters);
    printf("Number of words = %d\n", words);
    printf("Number of lines = %d\n", lines);

    return 0;
}
