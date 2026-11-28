#include <stdio.h>
#include <stdlib.h>

void DisplayASCII()
{
    int i = 0, j = 0;

    for (i = 0; i <= 255; i++)
    {
        printf("%d\t", i);
        printf("%x\t", i);
        printf("%o\t", i);
        printf("%c\t", i);
    }
}

int main()
{
    DisplayASCII();

    return EXIT_SUCCESS;
}