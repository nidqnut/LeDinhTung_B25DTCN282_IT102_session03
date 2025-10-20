#include <stdio.h>

int main(){
	int number,unit,tens,hundreds,thousands,tong;
	printf("Nhap so nguyen co 4 chu so :");
	scanf("%d",&number);
	
	unit = number % 10;
	tens = (number /10) %10;
	hundreds = (number /100) %10;
	thousands = (number / 1000) %10;
	
	tong = unit + tens + hundreds + thousands;
	printf("tong cac chu so = %d",tong);
	return 0;
	
}