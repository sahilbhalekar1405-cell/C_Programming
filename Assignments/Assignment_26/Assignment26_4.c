#include <stdio.h>
#include <stdlib.h>

#define True 1
#define False 0

typedef int BOOL;

BOOL ChkSpecial(char ch)
{
    if (((ch >= 33) && (ch <= 47)) || ((ch >= 58) && (ch <= 64)) || ((ch >= 91) && (ch <= 96)) || ((ch >= 123) && (ch <= 126)))
    {
        return True;
    }
    else
    {
        return False;
    }
}

int main()
{
    char cValue = '\0';
    BOOL bRet = False;

    printf("Ente a charcter : \n");
    scanf("%c", &cValue);

    bRet = ChkSpecial(cValue);

    if (bRet == True)
    {
        printf("It is a special character\n");
    }
    else
    {
        printf("It is not a special character\n");
    }

    return EXIT_SUCCESS;
}