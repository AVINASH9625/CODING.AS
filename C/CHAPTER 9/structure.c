#include <stdio.h>
#include <string.h>
struct employee{
    char name[50];
    int age;
    float salary;
};

int main() {
        struct employee emp1;
        printf("Enter employee name: ");
        fgets(emp1.name, sizeof(emp1.name), stdin);
        printf("Enter employee age: ");
        scanf("%d", &emp1.age);
        printf("Enter employee salary: ");
        scanf("%f", &emp1.salary);
        printf("\nEmployee Details:\n" "Name: %s"
               "Age: %d\n"
               "Salary: %.2f\n",
               emp1.name, emp1.age, emp1.salary);


    return 0;
}