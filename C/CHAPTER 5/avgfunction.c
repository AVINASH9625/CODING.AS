#include <stdio.h>
float avg(float x, float y)
{
    return (x + y) / 2;
}

int main() {
    float result,a,b;
    printf("Enter two numbers: ");
    scanf("%f %f",&a,&b);
    result = avg(a, b);
    printf("Average = %.2f", result);
    return 0;
}