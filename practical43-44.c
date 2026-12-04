
// #include <stdio.h>

// int main() {
//     int marks[50], n, i;
//     int total = 0, highest, lowest;
//     float average;

//     printf("Enter number of students: ");
//     scanf("%d", &n);

//     printf("Enter marks of students:\n");

//     for(i = 0; i < n; i++) {
//         scanf("%d", &marks[i]);
//         total = total + marks[i];
//     }

//     highest = marks[0];
//     lowest = marks[0];

//     for(i = 0; i < n; i++) {
//         if(marks[i] > highest) {
//             highest = marks[i];
//         }

//         if(marks[i] < lowest) {
//             lowest = marks[i];
//         }
//     }

//     average = (float)total / n;

//     printf("\nTotal marks = %d", total);
//     printf("\nAverage marks = %.2f", average);
//     printf("\nHighest marks = %d", highest);
//     printf("\nLowest marks = %d", lowest);

//     return 0;
// }


#include <stdio.h>

int main() {
    int a[10][10], b[10][10], sum[10][10];
    int r, c, i, j;

    printf("Enter number of rows: ");
    scanf("%d", &r);

    printf("Enter number of columns: ");
    scanf("%d", &c);

    printf("\nEnter elements of first matrix:\n");

    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("\nEnter elements of second matrix:\n");

    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            scanf("%d", &b[i][j]);
        }
    }

    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }

    printf("\nSum of two matrices:\n");

    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            printf("%d\t", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
