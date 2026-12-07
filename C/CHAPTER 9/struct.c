#include <stdio.h>
#include <string.h>
struct avi{
    char name[50];
    int age;};
int main() {
    struct avi a1={"Avinash", 20};
    printf("%s\n %d\n", a1.name, a1.age);

    return 0;
}