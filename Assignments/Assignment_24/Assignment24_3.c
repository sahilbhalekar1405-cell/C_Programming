#include <stdio.h>
#include <stdlib.h>

int FirstChar(char *str, char ch)
{
    int i = 0;

    while (*str != '\0')
    {
        if (ch == *str)
        {
            return i;
        }

        str++;
        i++;
    }

    return -1;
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

    iRet = FirstChar(Arr, cValue);

    printf("Character location is : %d\n", iRet);

    return EXIT_SUCCESS;
}