//Q.62 WRITE A FUNCTION TO CHECK WHETHER A NUMBER IS ARMSTRONG OT NOT.

#include <stdio.h>

void isArmstrong(int n)
{
    /*Beause 0 is an armstrong number and below condition is not true if 
     zero is enter so we write a separate block to identify zero and call 
     it an armstrong number.*/
    if(n == 0)
    {
        printf("%d is an Armstrong number\n", n);
    }

    
    int count = 0, remainder, power = 1, num = 0;

    //count number of digits in a given number.
    for(int i = n; i != 0; i /= 10)
    {
        count++;
    }


    //Condition to identify the number is an Armstrong number or not.
    for(int i = n; i != 0; i /= 10)
    {
        remainder = i % 10;

        for(int j = 0; j < count; j++)
        {
            power *= remainder;
        }

        num += power;
        power = 1;
    }



    if(n == num)
    {
        printf("%d is an Armstrong number\n", n);
    }else
    {
        printf("%d is not an Armstrong number\n", n);
    }
}

int main()
{
    int n;
    printf("Check whether a number is an Armstrong or not\nEnter a number : ");
    scanf("%d", &n);

    //Call a function to check number.
    isArmstrong(n);

    return 0;
}

