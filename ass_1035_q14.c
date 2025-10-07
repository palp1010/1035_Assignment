#include <stdio.h>
int main() 
{
    float pi=3.1416,r,ans; 

    printf("Enter radius: ");
    scanf("%f", &r);

    ans = 2 * pi * r;
    printf("Circumference = %.2f\n",ans);

    return 0;
}

