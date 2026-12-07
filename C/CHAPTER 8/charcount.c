#include <stdio.h>
#include <string.h>
int main()
{
    char str[100];
    char c;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Enter a character to count: ");
    scanf(" %c", &c);   

    int count = 0;

    for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == c)
        {
            count++;
        }
    }

    printf("Total occurrences of '%c' = %d\n", c, count);

    return 0;
}