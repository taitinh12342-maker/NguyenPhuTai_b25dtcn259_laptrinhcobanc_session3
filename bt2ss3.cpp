#include<stdio.h>
int main(){
	float celsius,fahrenheit;
	
	printf("nhap nhiet do (do c):");
	scanf("%f",&celsius);
	fahrenheit = celsius * 9 / 5 + 32;
	printf("nhiet do theo do fahrenheit la: %.2f\n",fahrenheit); 
	return 0; 
}

