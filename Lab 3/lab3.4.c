#include <stdio.h>

int main() {
    int m, n, arr[100][100];
    int flag = 1;

    printf("Enter no of rows, columns: ");
    scanf("%d %d", &m, &n);

    printf("Enter elements of matrix:\n");
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    if (m != n) {
        printf("Matrix must be square matrix\n");
    } else {
        for (int i = 0; i < m; i++) {
            for (int j = i + 1; j < n; j++) {
                if (arr[i][j] != 0) {
                    flag = 0;
                    break;
                }
            }
        }

        if (flag == 1) {
            printf("Lower triangular matrix\n");
        } else {
            printf("Not a lower triangular matrix\n");
        }
    }

    return 0;
}