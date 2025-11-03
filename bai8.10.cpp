#include <stdio.h>

int main() {
    int n, i, j, temp, x;
    int left, right, mid;

    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];

    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    printf("Mang sau khi sap xep: ");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    printf("Nhap so can tim: ");
    scanf("%d", &x);

    left = 0;
    right = n - 1;
    int result = -1;

    while (left <= right) {
        mid = (left + right) / 2;

        if (a[mid] == x) {
            result = mid;
            break;
        } else if (a[mid] < x) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (result != -1)
        printf("Chi so cua phan tu can tim: %d\n", result);
    else
        printf("Khong tim thay phan tu!\n");

    return 0;
}

