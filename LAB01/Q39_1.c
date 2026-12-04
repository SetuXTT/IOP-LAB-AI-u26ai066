// PROGRAM TO PRINT 1/1!+2/2!+3/3!+4/4!+.....N.

#include <stdio.h>

int main()
{
    
    int num;
    printf("Enter number of terms: ");
    scanf("%d", &num);

      int i = 1;
    while(i <= num)
    {
        printf("%d/%d!+", i, i);
        i++;
        
    }
    return 0;
}