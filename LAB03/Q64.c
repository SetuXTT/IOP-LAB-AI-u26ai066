/*Q.64  WRITE A FUNCTION THAT WILL GENERATE AND PRINT THE FIRST N 
        FIBONACCI NUMBERS. TEST THE FUNCTION FOR N=5, 10, AND 15*/

#include <stdio.h>

int fib(int n)
{
    int a = 0, b = 1, temp;

    for(int i = 1; i <= n; i++)
    {
        printf("%d ", a);
        temp = a + b;
        a = b;
        b = temp;
    }

}

int main()
{
    int n;
    printf("Enter N: ");
    scanf("%d", &n);

    fib(n);
    return 0;
}