#include <stdio.h>
#include <stdlib.h>

void Display(char ch)
{
    char i = '\0';

    if (ch >= 'a' && ch <= 'z')
    {
        for (i = ch; i >= 'a'; i--)
        {
            printf("%c\t", i);
        }
    }
    else
    {
        for (i = ch; i <= 'Z'; i++)
        {
            printf("%c\t", i);
        }
    }
}

int main()
{
    char cValue = '\0';

    printf("Enter character : \n");
    scanf("%c", &cValue);

    Display(cValue);

    return EXIT_SUCCESS;
}