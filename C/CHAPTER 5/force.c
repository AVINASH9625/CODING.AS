#include <stdio.h>
float force(float);
float force(float mass)
{
    return mass * 9.8;
}

int main() {
    float result,mass;
    printf("Enter mass in kilograms: ");
    scanf("%f",&mass);
    result = force(mass);
    printf("Force = %.2f Newtons", result);
    return 0;
}