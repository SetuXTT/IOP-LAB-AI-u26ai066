//Q.61 WRITE A FUNCTION TO CHECK WHETHER A NUMBER IS PALINDROME OR NOT.

#include <stdio.h>

//Fuction to check whether an number is palindrome or not.
void isPalindrome(int n)
{
    int remainder, reversed = 0;

    //Here remainder gives digits of number
    for(int i = n; i != 0; i /= 10)
    {
        remainder = i % 10;
        reversed = reversed * 10 + remainder;
        
        /*If we reversed number, if it is palindrome it gives same 
        number as the one we enter earliar.*/
    }

    if(n == reversed)
    {
        printf("%d is an palindrome\n", n);
    }else
    {
        printf("%d is not an palindrome\n", n);
    }
}


int main()
{
    int n;
    printf("Check whether a number is an palindrome or not\nEnter a number : ");
    scanf("%d", &n);

    //Call a function to check number.
    isPalindrome(n);

    return 0;
}