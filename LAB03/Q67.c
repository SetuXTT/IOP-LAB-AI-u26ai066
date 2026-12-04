//Q.67 WRITE A FUNCTION TO READ AN ARRAY AND FOUND OUT MAXIMUM.

#include <stdio.h>

void readArray(int arr[], int size)
{
    printf("Enter %d integer:\n", size);

    for(int i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }
}

int arrMax(int arr[], int size)
{
    int max = arr[0];

    for(int i = 1; i < size; i++)
    {
        if(arr[i] > max)
        {
            max = arr[i];
        }
    }

    return max;
}

int main()
{
    int n, maximum;
    printf("Enter number of elemnts in array:\n");
    scanf("%d", &n);

    if(n <= 0)
    {
        printf("Invalid input enter integer greater than 0");
        return 0;
    }

    int arr[n];

    readArray(arr, n);
    maximum = arrMax(arr, n);
    printf("The maximun element in the array : %d", maximum);

    return 0;
}