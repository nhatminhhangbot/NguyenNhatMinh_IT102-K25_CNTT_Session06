#include <stdio.h>

int main() {
	int a, b, max;
	printf("Nhap hai so nguyen duong a, b: ");
	scanf("%d %d", &a, &b);
	
	while (b != 0) {
		int tmp = b;
		b = a % b;
		a = tmp;
	}
	printf("UCLN la: %d", a);
	return 0;
}


