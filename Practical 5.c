#include <stdio.h>

// Global variable (scope: The entire program code)
int globalNumber = 100;

int main() {
    // Declaration of variables:-
    int studentAge = 18;
    float percentage = 97;
    char grade = 'A';

    // Constants:-
    const int MAX_MARKS = 100;
    const float PI = 3.14159;

    
    printf("Student Age: %d\n", studentAge);
    printf("Percentage: %.2f\n", percentage);
    printf("Grade: %c\n", grade);

    printf("Maximum Marks: %d\n", MAX_MARKS);
    printf("Value of Pie: %.5f\n", PI);

    printf("Global Number: %d\n", globalNumber);

    // Local scope 
    {
        int localNumber = 50;
        printf("Local Number (inside the block): %d\n", localNumber);
    }

    // Naming convention:-
    int totalMarks = 487;      
    int student_roll_no = 765;  

    printf("Total Marks: %d\n", totalMarks);
    printf("Student Roll No: %d\n", student_roll_no);

    return 0;
}
