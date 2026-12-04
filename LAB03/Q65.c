/*Q.65 WRITE A FUNCTION THAT RETURN 1 IF ITS ARGUMENT IS PRIME NUMBER AND 
RETURN ZERO OTHERWISE.*/

#include <stdio.h>

int isPrime(int n)
{
    for(int i = 2; i < n; i++)
    {
        if(n % i == 0)
        {
            return 0;
        }
    }

    return 1;
}


int main()
{
    int n;
    printf("Enter a number(1-prime & 0-not prime) : ");
    scanf("%d", &n);
    printf("%d", isPrime(n));
    return 0;
}