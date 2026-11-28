#include <stdio.h>
#include <stdlib.h>

void Pattern(int iNo)
{
    int i = 0;
    char ch = '\0';
    for (i = 1, ch = 'A'; i <= iNo; i++)
    {
        printf("%c\t", ch);
        ch++;
    }
}
int main()
{
    int iValue = 0;

    printf("Enter the value : \n");
    scanf("%d", &iValue);

    Pattern(iValue);

    return EXIT_SUCCESS;
}