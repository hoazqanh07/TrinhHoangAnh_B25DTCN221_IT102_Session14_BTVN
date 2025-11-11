#include <stdio.h>
#include <stdbool.h>
 
int i;
bool laSoHoanHao(int n) {
    if (n <= 0)
        return false; 

    int sum = 0;
    for (i = 1; i <= n / 2; i++) {
        if (n % i == 0)
            sum += i; 
    }

    return (sum == n); 
}

int main() {
    int a, b;
    printf("Nhap hai so nguyen: ");
    scanf("%d %d", &a, &b);

    if (laSoHoanHao(a))
        printf("%d la so hoan hao.\n", a);
    else
        printf("%d khong phai la so hoan hao.\n", a);

    if (laSoHoanHao(b))
        printf("%d la so hoan hao.\n", b);
    else
        printf("%d khong phai la so hoan hao.\n", b);

    return 0;
}

