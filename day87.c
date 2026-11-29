#include <stdio.h>

struct Address
{
    char city[30];
    int pin;
};

struct Student
{
    int roll;
    char name[30];
    struct Address addr;
};

int main()
{
    struct Student s = {101, "Aman", {"Dehradun", 248001}};

    printf("Name: %s\n", s.name);
    printf("Roll: %d\n", s.roll);
    printf("City: %s\n", s.addr.city);
    printf("PIN: %d\n", s.addr.pin);

    return 0;
}