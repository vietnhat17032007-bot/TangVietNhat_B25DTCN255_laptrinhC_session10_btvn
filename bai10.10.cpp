#include <stdio.h>

int main() {
    int row, col, i, j;

    printf("Nhap so dong: ");
    scanf("%d", &row);
    printf("Nhap so cot: ");
    scanf("%d", &col);

    int a[row][col];

    if (row != col) {
        printf("Khong phai ma tran vuong, khong the sap xep duong cheo phu!\n");
        return 0;
    }

    printf("Nhap cac phan tu cua ma tran:\n");
    for (i = 0; i < row; i++) {
        for (j = 0; j < col; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    int n = row;
    int diag[n];
    for (i = 0; i < n; i++) {
        diag[i] = a[i][n - 1 - i];
    }

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (diag[j] < diag[j + 1]) {
                int temp = diag[j];
                diag[j] = diag[j + 1];
                diag[j + 1] = temp;
            }
        }
    }

    for (i = 0; i < n; i++) {
        a[i][n - 1 - i] = diag[i];
    }

    printf("\nMa tran sau khi sap xep duong cheo phu giam dan:\n");
    for (i = 0; i < row; i++) {
        for (j = 0; j < col; j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}

