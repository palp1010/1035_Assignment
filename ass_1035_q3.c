#include <stdio.h>
int main()
{

  int number[100],s,i,pro=1;
  printf("Enter the size of array : ");
  scanf("%d",&s);
  
  for(i=0;i<s;i++)
  {
  printf("Enter the value number[%d] :  ",i);
  scanf("%d",&number[i]);
  }
  
  for(i=0;i<s;i++)
  {
  pro = pro * number[i];
  }
  
  printf("\nProduct of Array = %d",pro);

  return 0;
}


/*

Output :

Enter the size of array : 5
Enter the value number[0] :  1
Enter the value number[1] :  2
Enter the value number[2] :  3
Enter the value number[3] :  4
Enter the value number[4] :  5

Product of Array = 120

*/
