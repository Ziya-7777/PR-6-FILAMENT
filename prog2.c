#include <stdio.h>
#include <string.h>

int main()
{

    char str[20];
    int i;
    int frequency[122] = {0};

    printf("Enter the string: ");
    scanf("%s",&str);

    for(i = 0; str[i] != '\0'; i++)
    {
        frequency[str[i]]++;
    }

    for(i = 0; i < 122; i++)
    {
        if(frequency[i]>0)
        {
            printf("\n %c => %d",i,frequency[i]);
        }
    }
    return 0;
}