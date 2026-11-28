#include <stdio.h>
#include <stdlib.h>

#define True 1
#define False 0

typedef int BOOL;

BOOL ChkCapital(char ch)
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

    bRet = ChkCapital(cValue);

    if (bRet == True)
    {
        printf("It is a Capital character\n");
    }
    else if (bRet == False)
    {
        printf("It is not an Capital character\n");
    }
    else
    {
        printf("It is not an character\n");
    }
    return EXIT_SUCCESS;
}