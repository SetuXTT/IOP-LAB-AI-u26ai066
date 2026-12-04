//Q.58  PROGRAM TO PERFORM LINEAR SEARCH ON AN ARRAY.

#include <stdio.h>

int main()
{
    int target, num[] = {1, 4, 9, 16, 25};
    printf("Enter target value : ");
    scanf("%d", &target);

    for(int i = 0; i < 5; i++)
    {
        if(num[i] == target)
        {
            printf("Element found at index : %d", i);
            return 0;
        }

    }

    printf("Element not found");
    return 0;
}