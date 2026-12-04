/*Q.66 WRITE A FUNCTION TO CALCULATE (NCR) FACTORIAL OF A 
       GIVEN NUMBERS. NCR = (!N/(!R*!(N-R)))*/

#include <stdio.h>

int fact(int n)
{
       if(n <= 1)
       {
              return 1;
       }

       return n * fact(n - 1);
}

int NCR(int n, int r)
{
       return (fact(n))/(fact(n - r) * fact(r));
}

int main()
{
       int n, r;
       printf("Enter n, r :\n");
       scanf("%d %d", &n, &r);

       printf("NCR : %d", NCR(n, r));
       return 0;
}