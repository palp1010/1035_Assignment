#include <stdio.h>
int main() 
{
    int arr[100],n, i, smallest;

    printf("Enter size of array: ");
    scanf("%d",&n);

    for (i = 0; i < n; i++) 
    {
      printf("Enter elements for arr[%d] : ", i);
      scanf("%d", &arr[i]);
    }

    smallest = arr[0];
    for (i = 1; i < n; i++) 
    {
      if (arr[i] < smallest) 
      {
          smallest = arr[i];
      }
    }
    printf("Smallest element = %d\n", smallest);

    return 0;
}

