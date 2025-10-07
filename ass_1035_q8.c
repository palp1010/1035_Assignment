#include <stdio.h>
int main() 
{
    int a, b, gcd;

    printf("Enter first numbers: ");
    scanf("%d",&a);

    printf("Enter second numbers: ");
    scanf("%d",&b);
    
    for (int i = 1; i <= a && i <= b; i++) 
    {
        if (a % i == 0 && b % i == 0)
        {
        gcd = i;
        }
    }

    printf("GCD = %d\n", gcd);
    return 0;
}

