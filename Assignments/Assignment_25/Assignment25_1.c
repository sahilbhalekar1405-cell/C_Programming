#include <stdio.h>
#include <stdlib.h>

#define True 1
#define False 0

typedef int BOOL;

BOOL ChkAlpha(char ch)
{
    if (((ch >= 65) && (ch <= 90)) || ((ch >= 97) && (ch <= 122)))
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

    printf("Enter character : \n");
    scanf("%c", &cValue);

    bRet = ChkAlpha(cValue);

    if (bRet == True)
    {
        printf("It is a alphabet\n");
    }
    else
    {
        printf("It is not an alphabet\n");
    }

    return EXIT_SUCCESS;
}