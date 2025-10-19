#include<stdio.h>
#include <math.h>
int main(){
	float r,chuvi,dientich;
	printf("nhap ban kinh duong tron:");
	scanf("%f",&r);
	
    chuvi = 2 * M_PI * r;
    dientich = M_PI * r * r;
    
    printf("\n chu vi hinh tron la: %.2f\n",chuvi);
	printf("\n dien tich hinh tron la: %.2f\n",dientich); 
}

