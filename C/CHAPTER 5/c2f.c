#include <stdio.h>
float c2f(float c);
float c2f(float c)
{
    return (c * 9 / 5) + 32;
}

int main() {
    float result,c;
    printf("Enter temperature in Celsius: ");
    scanf("%f",&c);
    result = c2f(c);
    printf("Temperature in Fahrenheit = %.2f", result);
        

    return 0;
}