#include<stdio.h>
int main(){
	float toan,van,anh;
	
	printf("nhap diem toan:");
	scanf("%f",&toan);
	
    printf("nhap diem van:");
	scanf("%f",&van);
	
	printf("nhap diem anh:");
	scanf("%f",&anh);
	
	float diemtb=(toan+anh+van)/3;
    float tong = toan + van + anh;
    printf("Tong diem = %.2f\n", tong);
	printf("diem trung binh la: %.2f\n",diemtb); 
}

