//Q.60  WRITE A FUNCTION TO CHECK WHETHER A NUMBER IS EVEN OR ODD.

#include <stdio.h>

//Fuction to identify even or odd numbers.
void even_odd(int n)
{
     if(n % 2 == 0)
    {
        printf("%d is an Even number.", n);
    }else
    {
        printf("%d is an Odd number.", n);
    }  
}

//
int main()
{
    int n;
    printf("Identify number is even or odd.\nEnter an number: ");
    scanf("%d", &n);


    //Call a function to check the number.
    even_odd(n);
    
    return 0;
}