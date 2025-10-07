#include <stdio.h>
int main()
{
    
  int n,i;
  
  printf("Enter the last number till you want to see even number : ");
  scanf("%d",&n);
  
  printf("First %d Even numbers : \n",n);
  for(i=1;i<=n;i++)
  {
    if(i%2 == 0 )
      {
      printf("%d ",i);
      }
  }

  return 0;
}

/*

Output : 
Enter the last number till you want to see even number : 20
First 20 Even numbers : 
2 4 6 8 10 12 14 16 18 20

*/
