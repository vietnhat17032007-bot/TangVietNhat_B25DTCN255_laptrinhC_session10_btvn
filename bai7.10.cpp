#include <stdio.h>

int main() {
    int n, x;
    int left, right, mid;

    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];

    printf("Nhap cac phan tu cua mang (tang dan):\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Nhap so can tim: ");
    scanf("%d", &x);

    left = 0;
    right = n - 1;

    while (left <= right) {
        mid = (left + right) / 2;

        if (a[mid] == x) {
            printf("%d\n", mid);
            return 0;
        }
        else if (a[mid] < x) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }

    printf("Khong tim thay\n");
    return 0;
}

