#include <stdio.h>
#include <string.h>
int main() {
    int n;
    printf("Nhap so luong chuoi trong mang: ");
    scanf("%d", &n);
    getchar(); 
    char arr[n][100];
    for (int i = 0; i < n; i++) {
        printf("Nhap chuoi thu %d: ", i + 1);
        fgets(arr[i], sizeof(arr[i]), stdin);
        arr[i][strcspn(arr[i], "\n")] = '\0'; 
    }
    char target[100];
    printf("\nNhap chuoi can tim: ");
    fgets(target, sizeof(target), stdin);
    target[strcspn(target, "\n")] = '\0';
    int found = -1;
    for (int i = 0; i < n; i++) {
        if (strcmp(arr[i], target) == 0) {
            found = i;
            break;
        }
    }
    if (found != -1) {
        printf("\nChuoi \"%s\" duoc tim thay tai vi tri %d.\n", target, found);
    } else {
        printf("\nChuoi \"%s\" khong duoc tim thay trong mang.\n", target);
    }

    return 0;
}
