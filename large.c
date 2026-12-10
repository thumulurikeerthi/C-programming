Aim: Develop a C program to find the largest number in the given three numbers 

#include<stdio.h>

int main()

{

  int a,b,c;

    printf(“Enter the three numbers:”);
scanf(“%d%d%d”,&a,&b,&c);

//Find the largest number from the above a,band c

if(a>b)

{

if(a>c)

   printf(“%d is largest “,a);

   else 

   printf(“%d is largest “,c);

}

  else

{

  if(b>c)

     printf(“%d is largest”,b);

else 

  printf(“%d is largest”, c);

}

return 0;

}

