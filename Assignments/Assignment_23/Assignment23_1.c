#include <stdio.h>
#include <stdlib.h>

void strlwrx(char *str)
{
    while (*str != '\0')
    {
        if ((*str >= 'A') && (*str <= 'Z'))
        {
            *str = (*str + 32);
        }
        str++;
    }
}

int main()
{
    char Arr[20];

    printf("Enter string : \n");
    scanf("%[^'\n']s", Arr);

    strlwrx(Arr);

    printf("Modified String is : %s\n", Arr);

    return EXIT_SUCCESS;
}