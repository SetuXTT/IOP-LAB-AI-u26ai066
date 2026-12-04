//Q.63 WRITE A FUNCTION EXCHANGE TO INTERCHANGE THE VALUE OF TWO VARIALBLE, SAY X AND Y

#include <stdio.h>

void exchange(int a, int b)
{
    int temp;
    temp = a;
    a = b;
    b = temp;

    printf("Exchange value:\n");
    printf("a : %d\n", a);
    printf("b : %d\n", b);
}

int main()
{
    int a, b;
    printf("Enter a & b :\n");
    scanf("%d%d", &a, &b);

    exchange(a, b);
    return 0;
}