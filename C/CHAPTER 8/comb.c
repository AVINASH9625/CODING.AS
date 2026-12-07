#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    char c;
    int count = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Enter a character to search: ");
    scanf(" %c", &c);

    for(int i = 0; str[i] != '\0'; i++)
    {
        if(str[i] == c)
        {
            count++;
        }
    }

    if(count > 0)
    {
        printf("The character '%c' is present in the string.\n", c);
        printf("It appears %d times.\n", count);
    }
    else
    {
        printf("The character '%c' is not present in the string.\n", c);
    }

    return 0;
}