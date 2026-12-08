#include <stdio.h>

#define N 8

int main() {
    int i, j, k, temp, flag;
    int A[N][N];

    for (i = 0; i < N; i++) {
        printf("Введіть рядок %d (%d чисел): ", i + 1, N);
        for (j = 0; j < N; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    printf("\nПочаткова матриця:\n");
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            printf("%4d", A[i][j]);
        }
        printf("\n");
    }

    k = N - 1;
    flag = 1;
    while (flag == 1) {
        flag = 0;
        for (i = 0; i < k; i++) {
            if (A[N - 1 - i][i] > A[N - 2 - i][i + 1]) {
                temp = A[N - 1 - i][i];
                A[N - 1 - i][i] = A[N - 2 - i][i + 1];
                A[N - 2 - i][i + 1] = temp;
                flag = 1;
            }
        }
        k--;
    }

    printf("\nВідсортована матриця:\n");
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            printf("%4d", A[i][j]);
        }
        printf("\n");
    }

    return 0;
}
