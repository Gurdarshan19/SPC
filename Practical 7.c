#include <stdio.h>
int main()
{
    int a = 7, b = 65;

    printf("Arithmetic Operations:\n");
    printf("Sum(a + b) = %d\n", a + b);
    printf("Difference(a - b) = %d\n", a - b);
    printf("Product(a * b) = %d\n", a * b);
    printf("Division Quotient(a / b) = %d\n", a / b);
    printf("Remainder(a %% b) = %d\n\n", a % b);

    printf("Relational Operations:\n");
    printf("Comparision(a > b) = %d\n", a > b);
    printf("Equals to(a == b) = %d\n", a == b);
    printf("Not Equals to(a != b) = %d\n\n", a != b);

    printf("Logical Operations:\n");
    printf("(a>b && b<10) = %d\n", (a>b && b<10));
    printf("(a<b || b==5) = %d\n", (a<b || b==5));
    printf("!(a<b) = %d\n\n", !(a<b));

    printf("Assignment Operation:\n");
    a += 5;
    printf("a += 5 : %d\n\n", a);

    printf("Increment/Decrement:\n");
    printf("++a = %d\n", ++a);
    printf("--a = %d\n\n", --a);

    printf("Bitwise Operations:\n");
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);

    return 0;
}
