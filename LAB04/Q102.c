/*Q.102  WRITE A C PROGRAM TO ADD /APPEND INFORMATION TO THE FILE “SVNITSTUDENT.DAT”*/

#include <stdio.h>

int main()
{
    FILE *fp;
    int rollno;
    char name[50];
    float marks;

    fp = fopen("SVNITSTUDENT.DAT", "a");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 0;
    }

    printf("Enter roll number: ");
    scanf("%d", &rollno);

    printf("Enter student name: ");
    scanf("%s", name);

    printf("Enter total marks: ");
    scanf("%f", &marks);

    fprintf(fp, "%d %s %.2f\n", rollno, name, marks);

    fclose(fp);

    printf("\nRecord added successfully.");

    return 0;
}
