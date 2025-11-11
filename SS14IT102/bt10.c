#include <stdio.h>

void nhapMang(int arr[], int *n) {
    printf("Nhap so luong phan tu: ");
    scanf("%d", n);
    for (int i = 0; i < *n; i++) {
        printf("Nhap phan tu thu %d: ", i);
        scanf("%d", &arr[i]);
    }
}

void inMang(int arr[], int n) {
    printf("\nCac phan tu trong mang: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void themPhanTu(int arr[], int *n, int x, int vitri) {
    if (vitri < 0 || vitri > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = *n; i > vitri; i--) {
        arr[i] = arr[i - 1];
    }
    arr[vitri] = x;
    (*n)++;
}

void capNhatPhanTu(int arr[], int n, int vitri, int giatri) {
    if (vitri < 0 || vitri >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    arr[vitri] = giatri;
}

void timKiemPhanTu(int arr[], int n, int x) {
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] == x) {
            printf("Phan tu %d duoc tim thay tai vi tri %d\n", x, i);
            found = 1;
        }
    }
    if (!found)
        printf("Khong tim thay phan tu %d trong mang.\n", x);
}

void sapXepGiamDan(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] < arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    printf("Mang da duoc sap xep giam dan.\n");
}

int main() {
    int arr[100];
    int n = 0, choice, x, vitri;

    do {
        printf("\n=== MENU ===\n");
        printf("1. Nhap so luong va gia tri phan tu\n");
        printf("2. In ra cac phan tu trong mang\n");
        printf("3. Them 1 phan tu vao vi tri bat ky\n");
        printf("4. Cap nhat phan tu o vi tri bat ky\n");
        printf("5. Tim kiem phan tu trong mang\n");
        printf("6. Sap xep mang giam dan\n");
        printf("7. Thoat\n");
        printf("Moi ban chon chuc nang (1-7): ");
        scanf("%d", &choice);n                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                       

        switch (choice) {
            case 1:
                nhapMang(arr, &n);
                break;
            case 2:
                inMang(arr, n);
                break;
            case 3:
                printf("Nhap gia tri can them: ");
                scanf("%d", &x);
                printf("Nhap vi tri muon them (0 -> %d): ", n);
                scanf("%d", &vitri);
                themPhanTu(arr, &n, x, vitri);
                break;
            case 4:
                printf("Nhap vi tri muon cap nhat (0 -> %d): ", n - 1);
                scanf("%d", &vitri);
                printf("Nhap gia tri moi: ");
                scanf("%d", &x);
                capNhatPhanTu(arr, n, vitri, x);
                break;
            case 5:
                printf("Nhap gia tri can tim: ");
                scanf("%d", &x);
                timKiemPhanTu(arr, n, x);
                break;
            case 6:
                sapXepGiamDan(arr, n);
                inMang(arr, n);
                break;
            case 7:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 7);

    return 0;
}

