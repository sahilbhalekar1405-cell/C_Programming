#include <stdio.h>
#include <stdlib.h>

#define True 1
#define False 0

typedef int BOOL;

BOOL ChkSmall(char ch)
{
    if ((ch >= 65) && (ch <= 90))
    {
        return True;
    }
    else if ((ch >= 97) && (ch <= 122))
    {
        return False;
    }
    else
    {
        return;
    }
}

int main()
{
    char cValue = '\0';
    BOOL bRet = False;

    printf("Enter character : \n");
    scanf("%c", &cValue);

    bRet = ChkSmall(cValue);

    if (bRet == True)
    {
        printf("It is a Uppercase character\n");
    }
    else if (bRet == False)
    {
        printf("It is an Lowercase character\n");
    }
    else
    {
        printf("It is not an character\n");
    }

    return EXIT_SUCCESS;
}