#include <stdio.h>

int main() {
    int n, i, tong = 0;
    int arr[100];
    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    for (i = 0; i < n; i++) {
        if (arr[i] % 2 != 0)
            tong += arr[i];
    }
    printf("Tong cac so le trong day la: %d\n", tong);
    return 0;
}

