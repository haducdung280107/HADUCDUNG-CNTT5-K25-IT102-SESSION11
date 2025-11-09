#include <stdio.h>

int main() {
    int a[100];
    int n, i;
    int buy, min = 0, month = -1;
    int profit = 0;

    printf("Nhap so thang: ");
    scanf("%d", &n);

    if (n < 2) {
        printf("Can it nhat 2 thang de tinh toan!\n");
        return 0;
    }

    for (i = 0; i < n; i++) {
        printf("Nhap gia co phieu thang %d: ", i + 1);
        scanf("%d", &a[i]);
    }

    buy = a[0];

    for (i = 1; i < n; i++) {
        if (a[i] < buy) {
            int loss = buy - a[i];
            if (min == 0 || loss < min) {
                min = loss;
                month = i + 1;
            }
        } else {
            profit = 1;
        }
    }

    if (month != -1)
        printf("\nBan nen ban vao thang %d de lo it nhat (%d dong)\n", month, min);
    else if (profit == 1)
        printf("\nTat ca cac thang ban deu co lai, ban co the ban co lai!\n");
    else
        printf("\nKhong co du lieu hop le!\n");

    return 0;
}
