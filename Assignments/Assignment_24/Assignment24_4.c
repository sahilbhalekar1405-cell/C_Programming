#include <stdio.h>
#include <stdlib.h>

int LastChar(char *str, char ch)
{
    int i = 0;
    int iPos = -1;

    while (*str != '\0')
    {
        if (ch == *str)
        {
            iPos = i;
        }

        str++;
        i++;
    }

    return iPos;
}

int main()
{
    char Arr[100] = {'\0'};
    char cValue = '\0';
    int iRet = 0;

    printf("Enter string : \n");
    scanf("%[^'\n']s", Arr);

    printf("Enter character : \n");
    scanf(" %c", &cValue);

    iRet = LastChar(Arr, cValue);

    printf("Character location is : %d\n", iRet);

    return EXIT_SUCCESS;
}