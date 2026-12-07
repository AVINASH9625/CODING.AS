#include <stdio.h>
#include <string.h>
struct employee{
    char name[50];
    int age;
    float salary;
};
int main() {
    struct employee emp1;
    strcpy(emp1.name, "Avinash Sahani");
    emp1.age = 30;
    emp1.salary = 50000.0;
    struct employee *ptr = &emp1;
    printf("%d\n",(*ptr).age);
    printf("%d\n",ptr->age);    

    return 0;
}