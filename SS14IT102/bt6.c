#include <stdio.h>
int i;
int timMax(int a[], int n) {
    int max = a[0]; 
    for (i = 1; i < n; i++) {
        if (a[i] > max) {
            max = a[i]; 
        }
    }
    return ; 
}

int main() {
    int n;
    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    int a[n];
    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    int toTal = timMax(a , n);
    printf("So lon nhat trong mang la: %d\n", toTal);

    return 0;
}

