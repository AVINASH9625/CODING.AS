#include <stdio.h>

int main()
{
    char str[100];
    char c;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Enter a character to search: ");
    scanf(" %c", &c);

    int contains = 0;

    for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == c)
        {
            contains = 1;
            break;
        }
    }

    if (contains)
    {
        printf("The character '%c' is present in the string.\n", c);
    }
    else
    {
        printf("The character '%c' is not present in the string.\n", c);
    }

    return 0;
}