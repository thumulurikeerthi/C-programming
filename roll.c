Aim: Develop a C program to Demonstrate of for loop in with if else condition

#include<stdio.h>

int main()

{

  for(int roll=1;roll<=10;roll++)

{

  if(roll==5)

{

  printf(“Roll%d absent \n”,roll);

  continue;

}

  else 

  printf(“Roll%d present \n”,roll);

 }

return 0;

}


