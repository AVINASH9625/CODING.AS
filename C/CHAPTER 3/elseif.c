#include <stdio.h>
int main()
{
    int a;
    printf("Enter your age: ");
    scanf("%d", &a);
    if (a > 45)
    {
        printf("You can Drivi and You are a senior citizen\n");
    }
    else if (a > 18)
    {
        printf("You can Drive\n");
    }
    else
    {
        printf("You cannot Drive\n");
    }

    return 0;
}