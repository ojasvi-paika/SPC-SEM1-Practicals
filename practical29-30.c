// #include <stdio.h>

// int main() {
//     char ch;

//     printf("Enter an alphabet: ");
//     scanf(" %c", &ch);

//     switch(ch) {
//         case 'a':
//         case 'e':
//         case 'i':
//         case 'o':
//         case 'u':
//         case 'A':
//         case 'E':
//         case 'I':
//         case 'O':
//         case 'U':
//             printf("It is a vowel");
//             break;

//         default:
//             if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
//                 printf("It is a consonant");
//             else
//                 printf("Invalid input");
//     }

//     return 0;
// }
#include <stdio.h>

int main() {
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    switch(n > 0) {
        case 1:
            printf("Number is positive");
            break;

        case 0:
            switch(n < 0) {
                case 1:
                    printf("Number is negative");
                    break;

                case 0:
                    printf("Number is zero");
                    break;
            }
            break;
    }
     return 0;
}

