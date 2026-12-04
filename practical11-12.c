#include <stdio.h>
int main()
{
    int a = 10, b = 5;
    float x = 2.5;
    char ch = 'A';
    short int s = 20;
    long int l = 1000;
printf("Integer: %d\n", a);
    printf("Float: %.2f\n", x);
    printf("Character: %c\n", ch);

   printf("Size of int = %d bytes\n", (int)sizeof(a));
    printf("Size of float = %d bytes\n", (int)sizeof(b));
    printf("Size of char = %d byte\n", (int)sizeof(ch));

    printf("\nAddition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);

    return 0;
}

