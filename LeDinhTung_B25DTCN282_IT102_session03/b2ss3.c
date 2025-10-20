#include <stdio.h>

int main(){
	int Celsius;
	float Fahrenheit;
	printf("Nhap nhiet do C :");
	scanf("%d",& Celsius);
	Fahrenheit =  Celsius * 9.0 / 5.0 + 32;
	printf("Nhiet do cua F : %.2f",Fahrenheit);
	return 0;
}

