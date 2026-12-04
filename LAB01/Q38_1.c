//38. PROGRAM TO PRINT 1,4,9,16,25,………N.

#include <stdio.h>

int main()
{
    int num, digit;
    printf("Enter number of terms: ");
    scanf("%d", &num);

    int i = 1;
    while(i <= num)
    {
        digit = i * i;
        printf("%d,", digit);
        i++;
        
    }
    return 0;
}