#include <stdio.h>
#include <stdlib.h>

int Difference(char *str)
{
    int iCount1 = 0, iCount2 = 0;

    while (*str != '\0')
    {
        if ((*str >= 'A') && (*str <= 'Z'))
        {
            iCount1++;
        }
        else if ((*str >= 'a') && (*str <= 'z'))
        {
            iCount2++;
        }

        str++;
    }

    return iCount2 - iCount1;
}

int main()
{
    char Arr[100] = {'\0'};
    int iRet = 0;

    printf("Enter a string : \n");
    scanf("%[^'\n']s", Arr);

    iRet = Difference(Arr);

    printf("%d\n", iRet);

    return EXIT_SUCCESS;
}