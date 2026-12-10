
Aim: Develop a program to check the given year is leap year or not 

#include<stdio.h>
int main()
{
int year;
printf("26P61AO5Z1 Enter a year:");
scanf("%d",&year);
if((year%400==0)||(year%4==0&&year%100!=0))
{
printf("%d is a Leap year.",year);
}
else
{
printf("%d is not a leap year.",year);
}
}
