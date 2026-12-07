#include <stdio.h>

int strlength(char str[])
{
    int length = 0;

    while (str[length] != '\0')
    {
        length++;
    }

    return length;
}

int main()
{
    char str[] = "Hello, World!";

    printf("The length of the string is: %d\n", strlength(str));

    return 0;
}