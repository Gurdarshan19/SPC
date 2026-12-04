#include <stdio.h>
int main()
{
    int a = 7, b = 6, c =5;
    int max;

    float f = 99.5;
    char ch = 'G';

    //Ternary Operator to find Max of three numbers
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum Number = %d\n", max);

    // Type Casting 
    printf("\nType Casting:\n");
    printf("Float to Int = %d\n", (int)f);
    printf("Char to Int = %d\n", (int)ch);
    printf("Int to Float = %.2f\n", (float)a);

    return 0;
}
