#include <stdio.h>
#include <string.h>
struct employee{
    char name[50];
    int age;
    float salary;
};
int main() {
    typedef struct employee emp;
    emp emp1;
    strcpy(emp1.name, "Avinash Sahani");
    emp1.age = 30;
    emp1.salary = 50000.0;
    
    printf("%d\n",emp1.age);
        

    return 0;
}