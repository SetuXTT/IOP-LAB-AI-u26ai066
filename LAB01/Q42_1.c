//READ A NUMBER N AND PRINT IF N IS PRIME OR COMPOSITE.

#include <stdio.h>

int main()
{
    int num;
    printf("Enter an integer number: ");
    scanf("%d", &num);

    for(int i = 2; i < num; i++)
    {
        if(num % i == 0)
        {
            printf("Given number %d is a composite number.", num);
            return 0;
        }
    }

    printf("Given number %d is a prime number.", num);
    return 0;
}