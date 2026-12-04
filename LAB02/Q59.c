/*Q.59 PROGRAM TO READ AN ARRAY AND PRINT THE OCCURRENCE OF ANY PARTICULAR
 ELEMENT IN THE ARRAY.*/

 #include <stdio.h>

 int main()
 {
  int n;
  printf("Enter number of elements in the array:");
  scanf("%d", &n);

  int num[n];

  for(int i = 0; i < n; i++)
  {
    scanf("%d", &num[i]);
  }

  int target, count = 0;
  printf("Enter the element to find its occurrence : ");
  scanf("%d", &target);

   for(int i = 0; i < n; i++)
    {
        if(num[i] == target)
        {
            count++;
        }

    }

    printf("The element %d occurs %d time(s) in the array", target, count);
  return 0;
 }