#include <stdio.h>
#include <stdlib.h>

void StrRevX(char *str)
{
    int i = 0, j = 0;
    char temp = '\0';

    while (str[j] != '\0')
    {
        j++;
    }
    j--;

    while (i < j)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;

        j--;
        i++;
    }
}

int main()
{
    char Arr[100] = {'\0'};

    printf("Enter string : \n");
    scanf("%[^'\n']s", Arr);

    StrRevX(Arr);

    printf("Modified string is : %s\n", Arr);

    return EXIT_SUCCESS;
}