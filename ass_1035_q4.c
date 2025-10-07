#include <stdio.h>
int main()
{
  
  int h,b;
  float area;
  
  printf("Enter the value of Height of Triangle : ");
  scanf("%d",&h);
  printf("Enter the value of Base of Triangle : ");
  scanf("%d",&b);
  
  area = 0.5 * h * b;
  printf("Area of Triangle = %f ",area);
  
  return 0; 
}

/*

Output :

Enter the value of Height of Triangle : 5
Enter the value of Base of Triangle : 3
Area of Triangle = 7.500000

*/
