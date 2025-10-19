#include <stdio.h>
#include <math.h>

int main() {
    int a, b;
    double S;

    printf("Nhap so nguyen duong a: ");
    scanf("%d", &a);
    printf("Nhap so nguyen duong b: ");
    scanf("%d", &b);

    if (a <= 0 || b <= 0) {
        printf("Ca hai so a va b phai la so nguyen duong!\n");
        return 0;
    }

    S = sqrt(a + sqrt(b + 1)) + sqrt(b + sqrt(a * a + b * b));

    printf("Gia tri cua S la: %.6f\n", S);

    return 0;
}

