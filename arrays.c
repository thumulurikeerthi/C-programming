AIM: To use the concept of multi-dimensional arrays 
#include <stdio.h>
 int main()
{
  int a[3][4]={{1,2,3,4},{5,6,7,8},{9,10,11,12}};
int i,j,sum=0;
   for(i=0;i<3;i++)
     {
    for(j=0;j<4;j++)
     {
       printf(“%d\t”,a[i][j]);
sum=sum+a[i][j];
    }
}
  printf(“\n Sum of all elements in array=%d”,sum);
  return 0;
  }
