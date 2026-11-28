#include <stdio.h>
#include <stdlib.h>

void Display(char ch)
{
    printf("Decimal : %d\n", ch);
    printf("Hexadecimal : 0X%X\n", ch);
    printf("Octal : 0%o\n", ch);
}

int main()
{
    char cValue = '\0';

    printf("Enter character : \n");
    scanf("%c", &cValue);

    Display(cValue);

    return EXIT_SUCCESS;
}