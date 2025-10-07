#include <stdio.h>

int main() {
    int a, b, c, d, smallest;
    printf("Enter numbers 1 : ");
    scanf("%d",&a);

    printf("Enter numbers 2 : ");
    scanf("%d",&b);
    
    printf("Enter numbers 3 : ");
    scanf("%d",&c);
    
    printf("Enter numbers 4 : ");
    scanf("%d",&d);
    
    smallest = a;
    if (b < smallest)
    {
        smallest = b;
    }
    if (c < smallest)
    {
        smallest = c;
    }
    if (d < smallest)
    {
        smallest = d;
    }

    printf("Smallest number = %d\n", smallest);
    return 0;
}
  
