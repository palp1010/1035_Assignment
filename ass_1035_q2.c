#include <stdio.h>
int main()
{
  
  int length,width,pmr;
  printf("Enter the Value of Length : ");
  scanf("%d",&length);
  
  printf("Enter the Value of Width : ");
  scanf("%d",&width);
  
  pmr = length + width;
  printf("\n Perimeter of Rectangle = %d ",pmr*2);
  
  return 0;
}

/*

Output :

Enter the Value of Length : 5
Enter the Value of Width : 3

 Perimeter of Rectangle = 16
 
 */

