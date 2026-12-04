#include <stdio.h>
int main()
{
    char name[50];
    int age;
    int marks1, marks2, marks3;

    printf("Enter your name: ");
    scanf("%s", &name);

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter marks in Subject 1: ");
    scanf("%d", &marks1);

    printf("Enter marks in Subject 2: ");
    scanf("%d", &marks2);

    printf("Enter marks in Subject 3: ");
    scanf("%d", &marks3);

    printf("\n----- Student Details -----\n");
    printf("Name   : %s", name);
    printf("Age    : %d\n", age);
    printf("Marks  : %d, %d, %d\n", marks1, marks2, marks3);

    return 0;
}
