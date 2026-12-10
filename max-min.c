Aim: Develop a C program to find maximum and minimum among any three given numbers 
#include<stdio.h>
int main()
{
  int a,b,c,max,min;
  printf(“26P61A05Z1  Enter a three numbers :”);
  scanf(“%d %d %d,”&a,&b,&c );
// Finding maximum 
  if (a>=b && a>=c){
    max=a;
}
else if (b>=a&&b>=c){
   max=b;
}
 else{
max=c;
}
// Find minimum
 if(a<=b && a<=c){
    min=a;
}
  else if(b<a&&b=c){
    min=b;
}
else{
min=c;
}
printf(“The maximum value among the three=%d\n,”max);
printf(“The minimum value among the three =%d\n,”min);
return 0;
}



