#include <stdio.h>

int main()
{
    // Different data types
    int a = 20;
    float b = 10.5;
    char c = 'G';
    double d = 25.799;

    // Type modifiers
    short int s = 100;
    long int l = 50000;
    signed int si = -100;
    unsigned int ui = 200;

    // Arithmetic operation variables
    int x = 20, y = 10;

    printf("Data Type Values:\n");
    printf("int = %d\n", a);
    printf("float = %.2f\n", b);
    printf("char = %c\n", c);
    printf("double = %.3lf\n\n", d);

    printf("Type Modifier Values:\n");
    printf("short int = %d\n", s);
    printf("long int = %ld\n", l);
    printf("signed int = %d\n", si);
    printf("unsigned int = %u\n\n", ui);

    printf("Sizes of Data Types:\n");
    printf("Size of int = %d bytes\n", sizeof(int));
    printf("Size of float = %d bytes\n", sizeof(float));
    printf("Size of char = %d bytes\n", sizeof(char));
    printf("Size of double = %d bytes\n", sizeof(double));
    printf("Size of short int = %d bytes\n", sizeof(short int));
    printf("Size of long int = %d bytes\n\n", sizeof(long int));

    printf("Arithmetic Operations:\n");
    printf("Addition = %d\n", x + y);
    printf("Subtraction = %d\n", x - y);
    printf("Multiplication = %d\n", x * y);
    printf("Division = %d\n", x / y);

    return 0;
}
