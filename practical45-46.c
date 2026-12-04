
#include <stdio.h>

int main() {
    int a[50], n, i, j, flag;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Duplicate elements are: ");

    for(i = 0; i < n; i++) {
        flag = 0;

        for(j = i + 1; j < n; j++) {
            if(a[i] == a[j]) {
                flag = 1;
                break;
            }
        }

        if(flag == 1) {
            printf("%d ", a[i]);
        }
    }

    return 0;
}
