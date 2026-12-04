
#include <stdio.h>

void prime(int start, int end) {
    int i, j, flag;

    printf("Prime numbers between %d and %d are:\n", start, end);

    for(i = start; i <= end; i++) {
        flag = 0;

        if(i <= 1) {
            continue;
        }

        for(j = 2; j < i; j++) {
            if(i % j == 0) {
                flag = 1;
                break;
            }
        }

        if(flag == 0) {
            printf("%d ", i);
        }
    }
}

int main() {
    int start, end;

    printf("Enter starting interval: ");
    scanf("%d", &start);

    printf("Enter ending interval: ");
    scanf("%d", &end);

    prime(start, end);

    return 0;
}
