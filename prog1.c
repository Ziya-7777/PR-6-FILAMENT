#include <stdio.h>
#include <string.h>

int main()
{

    char str1[20];
    char str2[20];
    int i;

    printf("Enter any string1: ");
    scanf("%s",&str1);

    strcpy(str2,str1);
    strrev(str1);

    if(strcmp(str1,str2) == 0)
    {
        printf("The given string is palindrome...");
    }

    else
    {
        printf("The given string is not palindrome...");
    }
   
    return 0;
}