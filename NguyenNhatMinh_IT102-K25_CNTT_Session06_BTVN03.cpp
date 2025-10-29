#include <stdio.h>

int main() {
    int N, i, sum = 0;
    printf("Nhap so nguyen duong N = ");
    scanf("%d", &N);

    for (i = 1; i <= N; i++) {
        sum += i;
    }
    printf("Tong = %d\n", sum);
    return 0;
}
