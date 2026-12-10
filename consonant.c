AIM: To determine whether the givecharacter is vowel or constant 
#include<stdio.h>
int main()
{
  char ch;
  printf("Enter a valid chracter from A To Z or a to Z:\n");
  scanf("%c",&ch);
  switch(ch)
    {
       case'A':
       case'E':
       case'I':
       case'O':
       case'U':
       case'a':
       case'e':
       case'i':
       case'o':
       case'u':
       printf("%c is a vowel",ch);
       break;
       default:
       printf("%c is a constant ",ch);
       }
           return 0;
       }
       
       
 
