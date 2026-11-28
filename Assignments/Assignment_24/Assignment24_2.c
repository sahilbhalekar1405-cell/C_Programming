#include <stdio.h>
#include <stdlib.h>

int ChkChar(char *str, char ch)
{
    int iCount = 0;

    while (*str != '\0')
    {
        if (ch == *str)
        {
            iCount++;
        }

        str++;
    }

    return iCount;
}

int main()
{
    char Arr[100] = {'\0'};
    char cValue = '\0';
    int bRet = 0;

    printf("Enter string : \n");
    scanf("%[^'\n']s", Arr);

    printf("Enter character : \n");
    scanf(" %c", &cValue);

    bRet = ChkChar(Arr, cValue);

    printf("The frequency of character : %d\n", bRet);

    return EXIT_SUCCESS;
}