#include <stdio.h>
#include <stdlib.h>
#define MAX 100

void nhapMang(int *a, int *n) {
    printf("Nhap so phan tu: ");
    scanf("%d", n);

    if (*n > MAX || *n < 1) {
        printf("So phan tu khong hop le!\n");
        return;
    }

    for (int i = 0; i < *n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", (a + i));     
    }
}

void xuatMang(int *a, int n) {
    printf("Cac phan tu trong mang: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(a + i)); 
    }
    printf("\n");
}

int doDai(int *n) {
    return *n;
}

int tongMang(int *a, int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += *(a + i); 
    }
    return sum;
}

int lonNhat(int *a, int n) {
    int max = *a;  
    for (int i = 1; i < n; i++) {
        if (*(a + i) > max) {
            max = *(a + i);
        }
    }
    return max;
}

int main() {
    int arr[MAX];
    int n = 0;
    int choice;

    do {
        printf("\n=========== MENU ============\n");
        printf("1. Nhap mang\n");
        printf("2. Hien thi mang\n");
        printf("3. Do dai mang\n");
        printf("4. Tong cac phan tu\n");
        printf("5. Phan tu lon nhat\n");
        printf("6. Thoat\n");
        printf("Lua chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                nhapMang(arr, &n);
                break;

            case 2:
                if (n == 0) printf("Mang chua co du lieu!\n");
                else xuatMang(arr, n);
                break;

            case 3:
                printf("Do dai mang: %d\n", doDai(&n));
                break;

            case 4:
                if (n == 0) printf("Mang chua co du lieu!\n");
                else printf("Tong cac phan tu: %d\n", tongMang(arr, n));
                break;

            case 5:
                if (n == 0) printf("Mang chua co du lieu!\n");
                else printf("Phan tu lon nhat: %d\n", lonNhat(arr, n));
                break;

            case 6:
                printf("Thoat chuong trinh...\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 6);

    return 0;
}

