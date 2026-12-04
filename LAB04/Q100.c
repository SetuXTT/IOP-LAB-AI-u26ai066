/*Q.100 WRITE A C PROGRAM TO READ THE TEXT FILE AND ALSO COUNT THE NUMBER OF VOWELS PRESENT IN THE FILE.*/

#include <stdio.h>

int main()
{
    FILE *fp;
    char ch;
    int count = 0;

    fp = fopen("Q100.txt", "r");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 0;
    }

    while((ch = fgetc(fp)) != EOF)
    {
        if(ch=='a' || ch=='e' || ch=='i' ||
           ch=='o' || ch=='u' || ch=='A' ||
           ch=='E' || ch=='I' || ch=='O' || ch=='U')
        {
            count++;
        }
    }

    fclose(fp);

    printf("Number of vowels in file = %d", count);

    return 0;
}