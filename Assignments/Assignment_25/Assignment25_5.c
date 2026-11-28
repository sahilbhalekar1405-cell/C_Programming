#include <stdio.h>
#include <stdlib.h>

void DisplaySchedule(char ch)
{
    if (((ch >= 65) && (ch <= 68)) || ((ch >= 97) && (ch <= 100)))
    {
        if (ch == 'A' || ch == 'a')
        {
            printf("Your exam is at 7 AM \n");
        }
        else if (ch == 'B' || ch == 'b')
        {
            printf("Your exam is at 8:30 AM \n");
        }
        else if (ch == 'C' || ch == 'c')
        {
            printf("Your exam is at 9:20 AM \n");
        }
        else
        {
            printf("Your exam is at 10:30 AM \n");
        }
    }
    else
    {
        printf("Is is not an division \n");
    }
}

int main()
{
    char cValue = '\0';

    printf("Enter character : \n");
    scanf("%c", &cValue);

    DisplaySchedule(cValue);

    return EXIT_SUCCESS;
}