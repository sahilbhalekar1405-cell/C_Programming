#include <stdio.h>
#include <stdlib.h>

void Reverse(char *str)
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

        i++;
        j--;
    }

    printf("Modified String is : %s\n", str);
}

int main()
{
    char Arr[100] = {'\0'};

    printf("Enter string : \n");
    scanf("%[^'\n']s", Arr);

    Reverse(Arr);

    return EXIT_SUCCESS;
}