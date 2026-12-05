#include <stdio.h>

int factorial(int n)
{
    if (n == 1 || n == 0)
        return 1;
    else
        return n * factorial(n - 1);
}

int main()
{
    int a, result;

    printf("Enter a number: ");
    scanf("%d", &a);

    result = factorial(a);

    printf("Factorial = %d", result);

    return 0;
}