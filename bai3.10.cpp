#include <stdio.h>

int main() {
    int n, i, x, index = -1;

    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];
    
    printf("Nhap cac phan tu cua mang:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Nhap so can tim: ");
    scanf("%d", &x);

    for(i = 0; i < n; i++) {
        if(a[i] == x) {
            index = i;
            break;
        }
    }

    if(index != -1)
        printf("Tim thay %d tai vi tri index = %d\n", x, index);
    else
        printf("Khong tim thay\n");

    return 0;
}

