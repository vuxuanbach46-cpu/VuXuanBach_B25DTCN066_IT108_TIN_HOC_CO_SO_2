#include <stdio.h>

int main() {
    char ten[50];
    int tuoi;
    printf("Nhap ten: ");
    scanf(" %[^\n]", ten);
    printf("Nhap tuoi: ");
    scanf("%d", &tuoi);
    printf("Ten: %s\n", ten);
    printf("Tuoi: %d\n", tuoi);
    return 0;
}

