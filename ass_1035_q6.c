#include <stdio.h>
int main()
{

  int l,w,area;
  
  printf("Enter the Value for Length : ");
  scanf("%d",&l);

  printf("Enter the Value for Width : ");
  scanf("%d",&w);
  
  area = l * w;
  
  printf("Area of Rectangle = length * width = %d",area);
  
  
  return 0;
}
