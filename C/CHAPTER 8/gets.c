#include <stdio.h>

int main() {
    char str[100];
    printf("Enter a string: ");
    gets(str); // Read a line of text from standard input
    printf("The string is: %s\n", str); // Print the string
    // puts(str); // Print the string using puts function
    

    return 0;
}