
#include <stdio.h>

int main() {
    int n, arr[100];
    int posSum = 0, negSum = 0;

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < n; i++) {
        if (arr[i] > 0) {
            posSum = posSum + arr[i];
        } else if (arr[i] < 0) {
            negSum = negSum + arr[i];
        }
    }

    printf("%d\n", posSum);
    printf("%d\n", negSum);

    return 0;
}