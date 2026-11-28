#include <stdio.h>
#include <stdlib.h>

#define True 1
#define False 0

typedef int BOOL;

BOOL ChkVowel(char *str)
{
    while (*str != 0)
    {
        if ((*str == 'A') || (*str == 'E') || (*str == 'O') || (*str == 'I') || (*str == 'U') ||
            (*str == 'a') || (*str == 'e') || (*str == 'o') || (*str == 'i') || (*str == 'u'))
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
    BOOL bRet = False;

    printf("Enter string : \n");
    scanf("%[^'\n']s", Arr);

    bRet = ChkVowel(Arr);

    if (bRet == True)
    {
        printf("The string contains vowels \n");
    }
    else
    {
        printf("The string does'nt contains vowels \n");
    }

    return EXIT_SUCCESS;
}