#include<stdio.h>
int main()
{
    int marks;
    char grade;

    printf("Enter marks (0-100): ");
    scanf("%d", &marks);

    //  if-else-if ladder
    if (marks >= 90)
        grade = 'A';
    else if (marks >= 80)
        grade = 'B';
    else if (marks >= 70)
        grade = 'C';
    else if (marks >= 60)
        grade = 'D';
    else
        grade = 'F';

    printf("Grade = %c\n", grade);

    // Using switch-case
    switch (grade)
    {
        case 'A':
            printf("Remark: Excellent");
            break;

        case 'B':
            printf("Remark: Very Good");
            break;

        case 'C':
            printf("Remark: Good");
            break;

        case 'D':
            printf("Remark: Average");
            break;

        case 'F':
            printf("Remark: Fail");
            break;

        default:
            printf("Invalid Grade");
    }

    return 0;
}
