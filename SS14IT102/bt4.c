#include <stdio.h>

int i;
void printfArray(int a[], int n) {
    printf("Cac phan tu trong mang la: ");
    for(i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

int main() {
    int a[100];
    int n;

    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);


    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i);
        scanf("%d", &a[i]);
    }

    printfArray(a, n);

    return 0;
}

