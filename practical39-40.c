
// #include <stdio.h>

// int factorial(int n) {
//     int i, fact = 1;

//     for(i = 1; i <= n; i++) {
//         fact = fact * i;
//     }

//     return fact;
// }

// int main() {
//     int n, result;

//     printf("Enter a number: ");
//     scanf("%d", &n);

//     result = factorial(n);

//     printf("Factorial = %d", result);

//     return 0;
// }


// #include <stdio.h>

// void prime(int n) {
//     int i, flag = 0;

//     if(n <= 1) {
//         flag = 1;
//     }

//     for(i = 2; i < n; i++) {
//         if(n % i == 0) {
//             flag = 1;
//             break;
//         }
//     }

//     if(flag == 0) {
//         printf("Prime number");
//     }
//     else {
//         printf("Not a prime number");
//     }
// }

// int main() {
//     int n;

//     printf("Enter a number: ");
//     scanf("%d", &n);

//     prime(n);

//     return 0;
// }


#include <stdio.h>

void swap(int *a, int *b) {
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Before swapping: a = %d, b = %d\n", a, b);

    swap(&a, &b);

    printf("After swapping: a = %d, b = %d", a, b);

    return 0;
}
