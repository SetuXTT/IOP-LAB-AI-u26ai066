/*
WRITE A C PROGRAM TO CALCULATE THE COMMISSION FOR A 
SALES REPRESENTATIVE AS PER THE SALES AMOUNT GIVEN BELOW.

If sales<=Rs. 500, commission is 5%
If sales>500 but <=2000, commission is Rs. 35 plus 10% above Rs. 500 
If sales>2000 but <=5000, commission is Rs. 185 plus 12% above Rs. 2000      
If sales>5000, commission is 12.5% 
*/

#include <stdio.h>

int main()
{
    double num, com;
    printf("Enter the sales amount(in Rs.): ");
    scanf("%lf", &num);

    if(num <= 500)
    {
        com = (num * 5)/100;
    }else if(num > 500 && num <= 2000)
    {
        com = 35 + ((num - 500)  * 10)/100;
    }else if(num > 2000 && num <=5000)
    {
        com = 185 + ((num - 2000) * 12)/100;
    }else
    {
        com = (num * 12.5)/100;
    }

    printf("The commission calculated is %.2lf", com);
    return 0;
}