/*  
    WRITE A PROGRAM IN C FOR THE FOLLOWING.
    AN ELECTRIC DISTRIBUTION COMPANY CHARGES ITS DOMESTIC CONSUMERS AS
    FOLLOWS.

    Consumption in unit   Rate for Charge

    0-200                 Rs. 0.50 per unit 
    201-400               Rs. 100 plus Rs. 0.65 per unit excess of 200
    401-600               Rs. 230 plus Rs. 0.80 per unit excess of 400
    Above 600             Rs. 425 plus Rs. 1.25 per unit excess of 600 
    
    Print the amount to be paid by the consumer. 



*/

#include <stdio.h>

int main()
{
    double num, amount;
    printf("Enter Consumption units: ");
    scanf("%lf", &num);

    if(num <= 200)
    {
       amount = num * 0.50;
    }else if(num > 200 && num <= 400)
    {
       amount = 100 + ((num - 200) * 0.65);
    }else if(num > 400 && num <= 600)
    {
       amount = 230 + ((num - 400) * 0.85);
    }else
    {
       amount = 425 + ((num - 600) * 1.25);
    }

    printf("The amount to be paid by consumer is %lf", amount);



    return 0;
}