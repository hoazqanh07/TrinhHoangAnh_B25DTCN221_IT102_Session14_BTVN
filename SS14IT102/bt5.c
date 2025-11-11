#include <stdio.h>
int i;
long long tinhGiaiThua(int n) {
    long long gt = 1; 
    for (i = 1; i <= n; i++) {
        gt = gt * i;
    }
    return gt;
}

int main() {
    int x;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &x);

    if (x < 0) {
        printf("Khong co giai thua cho so am!\n");
    } else {
        printf("Giai thua cua %d la: %lld\n", x, tinhGiaiThua(x));
    }

    return 0;
}

