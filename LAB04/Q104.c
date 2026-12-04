/*Q.104 WRITE A  C PROGRAM TO DEFINE A MACRO TO FIND BIGGEST NUMBER OF TWO GIVEN NUMBERS.*/

#include <stdio.h>

#define BIG(a,b) ((a) > (b) ? (a) : (b))

int main()
{
    FILE *fp;
    int a, b, big;

    fp = fopen("number.txt", "w");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 0;
    }

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    big = BIG(a, b);

    fprintf(fp, "First number = %d\n", a);
    fprintf(fp, "Second number = %d\n", b);
    fprintf(fp, "Biggest number = %d\n", big);

    fclose(fp);

    printf("Biggest number = %d\n", big);
    printf("Data stored in file successfully.");

    return 0;
}
