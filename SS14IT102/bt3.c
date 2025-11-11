#include <stdio.h>

int toTal(int a , int b){
	int sum = a + b;
	return sum;
}

int main (){
	int x , y;
	printf("Nhap so x: ");
	scanf("%d" , &x);
	printf("Nhap so y: ");
	scanf("%d" , &y);
	
	int sum = toTal(x , y);
	printf("Tong 2 so la: %d " , sum);
	return 0;
}
