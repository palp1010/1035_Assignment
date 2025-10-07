#include <stdio.h>
int main()
{
  
  int n,i,fact=1;
  printf("Enter your Number : ");
  scanf("%d",&n);
  
  for(i=n;i>=1;i--)
  {
    printf("%d\n",i);
    fact = fact * i;
  }

  printf("The Factorial of %d : %d ",n,fact);
  
  return 0;
}
