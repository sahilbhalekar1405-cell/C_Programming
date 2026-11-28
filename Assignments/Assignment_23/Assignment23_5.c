#include <stdio.h>
#include <stdlib.h>

int CountWhite(char *str)
{
    int iCount = 0;

    while (*str != '\0')
    {
        if (*str == ' ')
        {
            iCount++;
        }

        str++;
    }

    return iCount;
}

int main()
{
    char Arr[20];
    int iRet = 0;

    printf("Enter string : \n");
    scanf("%[^'\n']s", Arr);

    iRet = CountWhite(Arr);

    printf("Number of white spaces : %d\n", iRet);

    return EXIT_SUCCESS;
}