#include <stdio.h>
int main()
{
    int a = 10, b = 25, c = 15;
    int maximum;

  float f = 12.75;
    char ch = 'A';

 maximum = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum of three numbers = %d\n", maximum);	

 printf("\nType Casting\n");

    printf("Float to int = %d\n", (int)f);
    printf("Int to float = %.2f\n", (float)a);
    printf("Char to int = %d\n", (int)ch);
    printf("Int to char = %c\n", (char)65);

    return 0;
}
