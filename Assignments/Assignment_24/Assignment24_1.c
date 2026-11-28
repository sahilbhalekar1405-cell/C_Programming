#include <stdio.h>
#include <stdlib.h>

#define True 1
#define False 0

typedef int BOOL;

BOOL ChkChar(char *str, char ch)
{
    while (*str != '\0')
    {
        if (ch == *str)
        {
            return True;
        }

        str++;
    }
    return False;
}

int main()
{
    char Arr[100] = {'\0'};
    char cValue = '\0';
    BOOL bRet = False;

    printf("Enter string : \n");
    scanf("%[^'\n']s", Arr);

    printf("Enter character : \n");
    scanf(" %c", &cValue);

    bRet = ChkChar(Arr, cValue);

    if (bRet == True)
    {
        printf("True\n");
    }
    else
    {
        printf("False\n");
    }

    return EXIT_SUCCESS;
}