#include <stdio.h>
int main() {
    int n;
    printf("Nhap mot so nguyen co 4 chu so: ");
    scanf("%d", &n);

    if (n < 1000 || n > 9999) {
    printf("Vui long nhap so co dung 4 chu so!\n");
     return 0;
    }
    int a = n / 1000;
    int b = (n / 100) % 10;
    int c = (n / 10) % 10;
    int d = n % 10;
    
    int dao = d * 1000 + c * 100 + b * 10 + a;
    
    printf("So nghich dao la: %d\n", dao);
    
    return 0;
}

