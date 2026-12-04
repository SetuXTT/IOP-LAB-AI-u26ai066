/*Q.101  A FILE CALLED “SVNITSTUDENT.JAVA” CONTAINS INFORMATION SUCH AS STUDENT ROLL NUMBER, NAME AND 
TOTAL MARKS. WRITE A C PROGRAM TO CREATE A FILE TO STORE DETAILS OF N STUDENTS. 
*/


#include <stdio.h>

struct student
{
    int rollno;
    char name[50];
    float marks;
};

int main()
{
    struct student s;
    FILE *fp;
    int n, i;

    fp = fopen("SVNITSTUDENT.JAVA", "w");

    if(fp == NULL)
    {
        printf("File cannot be created");
        return 0;
    }

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("\nEnter roll number: ");
        scanf("%d", &s.rollno);

        printf("Enter name: ");
        scanf("%s", s.name);

        printf("Enter total marks: ");
        scanf("%f", &s.marks);

        fprintf(fp, "%d %s %.2f\n", s.rollno, s.name, s.marks);
    }

    fclose(fp);

    printf("\nStudent details stored successfully.");

    return 0;
}
