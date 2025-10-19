#include <stdio.h>

int main() {
    int n;
    int a, b, c, d, tong;

    do {
        printf("Nhap mot so nguyen co 4 chu so: ");
        scanf("%d", &n);

        if (n < 1000 || n > 9999) {
            printf("Loi: Ban phai nhap so co dung 4 chu so!\n");
        }

    } while (n < 1000 || n > 9999);

    a = n / 1000;           
    b = (n / 100) % 10;     
    c = (n / 10) % 10;      
    d = n % 10;             

    tong = a + b + c + d;

    printf("Tong cac chu so = %d\n", tong);

    return 0;
}

