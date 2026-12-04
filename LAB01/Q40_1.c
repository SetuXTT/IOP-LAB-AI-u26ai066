/*READ NUMBERS TILL A NEGATIVE NUMBER IS ENTERED 
AND CALCULATE SUM OF A LIST OF NUMBERS READ.*/

#include <stdio.h>

int main()
{
    double num, sum;
    printf("Enter a number(Enter negative number to stop): ");
    scanf("%lf", &num);

    if(num >= 0)
    {
        sum = num;
        
        for(int i = 0; num > 0; i++)
        {
            printf("Enter a number(Enter negative number to stop): ");
            scanf("%lf", &num);
            sum += num;
        }
    }else
    {
        return 0;
    }

    printf("Sum all numbers: %lf", sum);

    return 0;
}