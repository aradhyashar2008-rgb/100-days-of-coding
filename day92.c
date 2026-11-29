#include <stdio.h>

struct Employee
{
    char name[30];
    float salary;
};

int main()
{
    struct Employee e = {"Rahul", 25000};

    float annualSalary = e.salary * 12;

    printf("Employee: %s\n", e.name);
    printf("Annual Salary = %.2f", annualSalary);

    return 0;
}