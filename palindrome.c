Aim:write a C program using a user defined function to determine whether a given string is a palindrome or not
#include <stdio.h>
#include <string.h>
int palindrome(char str[])
{
    int i, len;

    len = strlen(str);

    for(i = 0; i < len / 2; i++)
    {
        if(str[i] != str[len - i - 1])
        {
            return 0;
        }
    }
    return 1;
}
int main()
{
    char str[100];

    printf("Enter a string: ");
    scanf("%99s", str);

    if(palindrome(str))
    {
        printf("%s is a Palindrome", str);
    }
    else
    {
        printf("%s is not a Palindrome", str);
    }
    return 0;
}

