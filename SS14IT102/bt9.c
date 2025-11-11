#include <stdio.h>

int timUCLN(int a, int b) {
    if (a < 0) a = -a;
    if (b < 0) b = -b;

    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a; 
}

int main() {
    int x , y; 
    printf("Nhap hai so nguyen: ");
    scanf("%d %d", &x, &y);
	
    printf("Hai so ban dau: %d va %d\n", x, y);
    int toTal = timUCLN(x, y);
    printf("Uoc chung lon nhat (UCLN) cua %d va %d la: %d\n", x, y, toTal);

    return 0;
}

