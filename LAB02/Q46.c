//Q.46 PROGRAM TO READ N NOS AND FINDOUT MAX AND SECOND MAX.

#include <stdio.h>

int main()
{
    //Reading amount of numbers to read.
    int n;
    printf("Enter N: ");
    scanf("%d", &n);

    //Reading numbers and storing into an array.
    int num[n];
    printf("Enter %d numbers :\n", n);
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &num[i]);
    }

    //Finding out Max and Second Max numbers.
    int max, secondMax;
    max = num[0];
    secondMax = max;
    
    //Finding out Max number.
    for(int i = 0; i < n; i++)
    {
        if(num[i] > max)
        {
            max = num[i];
        }
    }

    //Finding out Second Max number.
    for(int i = 0; i < n; i++)
    {
        if(num[i] > secondMax && num[i] < max)
        {
            secondMax = num[i];
        }
    }

    //Printing Max and Second Max numbers.
    printf("Max : %d\nSecond Max : %d\n", max , secondMax);
    
    return 0;
}