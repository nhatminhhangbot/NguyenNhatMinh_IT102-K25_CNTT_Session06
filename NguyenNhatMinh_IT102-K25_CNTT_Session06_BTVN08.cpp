#include <stdio.h>

int main() {
	int a, b, x, y;
	printf("Nhap hai so nguyen duong a, b: ");
	scanf("%d %d", &a, &b);
	
	x = a;
	y = b;
	
	while (b != 0) {
		int tmp = b;
		b = a % b;
		a = tmp;
	}
	
    int bcnn = (x * y) / a;
    printf("BCNN la: %d\n", bcnn);
	return 0;
}
