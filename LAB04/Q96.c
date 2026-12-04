/*Q.96 WRITE A  C PROGRAM TO DECLARE A STRUCTURE WITH DATA MEMBERS EMPLOYEE NUMBER ,EMPLOYEE NAME 
AND BASIC PAY OF THE EMPLOYEE. DECLARE  A STRUCTURE POINTER AND AN ARRAY EMPLOY WITH 50 ELEMENTS 
.THE PROGRAM SHOULD READ ‘N’ EMPLOYEE DETAILS AND PRINT THE LIST OF ALL EMPLOYEE ALONG WITH THE BASIC 
A PAY. */


#include <stdio.h>

struct employee
{
    int empno;
    char name[50];
    float basicpay;
};

int main()
{
    struct employee employ[50];
    struct employee *p;
    int n, i;

    p = employ;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("\nEnter employee number: ");
        scanf("%d", &(p+i)->empno);

        printf("Enter employee name: ");
        scanf("%s", (p+i)->name);

        printf("Enter basic pay: ");
        scanf("%f", &(p+i)->basicpay);
    }

    printf("\nEmployee Details\n");

    printf("\nEmployee No.\tName\t\tBasic Pay\n");

    for(i = 0; i < n; i++)
    {
        printf("%d\t\t%s\t\t%.2f\n",
        (p+i)->empno, (p+i)->name, (p+i)->basicpay);
    }

    return 0;
}
