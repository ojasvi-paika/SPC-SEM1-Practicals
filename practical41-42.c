
#include <stdio.h>

int x = 100;    // Global variable

void display() {
    auto int a = 10;
    static int b = 10;
    register int c = 10;

    a++;
    b++;
    c++;

    printf("\nAuto variable = %d", a);
    printf("\nStatic variable = %d", b);
    printf("\nRegister variable = %d\n", c);
}

int main() {
    extern int x;

    printf("Extern variable = %d\n", x);

    printf("\nFirst function call:");
    display();

    printf("\nSecond function call:");
    display();

    return 0;
}
