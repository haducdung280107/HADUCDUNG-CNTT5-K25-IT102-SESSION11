#include <stdio.h>

int main() {
    int a[100];
    int n, i, j;
    int max = 0, dem, x;

    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Nhap a[%d]: ", i);
        scanf("%d", &a[i]);
    }

    for (i = 0; i < n; i++) {
        dem = 0;
        for (j = 0; j < n; j++) {
            if (a[i] == a[j])
                dem++;
        }
        if (dem > max) {
            max = dem;
            x = a[i];
        }
    }

    printf("\nPhan tu xuat hien nhieu nhat la: %d\n", x);
    printf("So lan xuat hien: %d\n", max);

    return 0;
}