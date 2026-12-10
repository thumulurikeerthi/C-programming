Aim: Develop a C Program to the switch choice

#include<stdio.h>
int main()
{
  int a,b;
char choice;
printf(“26P61A05Z1 Enter two integers:”);
scanf(“%d %d”&a,&b);
printf(“Enter the operator (+-):”)
sacnf(“%c”&choice);

switch (choice) 
{
case’+’:
    printf(“Addition=%d”,a+b);
  break;
case’-’:
printf(“Subtraction=%d”,a-b);
  break;
case’*’:
printf(“Multiplication=%d”,a*b);
  break;
case default:
   printf(“invalid operator”)
}
return 0;
