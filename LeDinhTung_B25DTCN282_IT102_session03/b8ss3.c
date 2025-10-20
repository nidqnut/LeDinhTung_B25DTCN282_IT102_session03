#include <stdio.h>

int main(){
	int number,unit,tens,hundreds,thousands,songhichdao;
	printf("Nhap so nguyen co 4 chu so :");
	scanf("%d",&number);
	
	unit = number % 10;      // in ra 4
	tens = (number /10) %10; // in ra 3
	hundreds = (number /100) %10;  // in ra 2
	thousands = (number / 1000) %10;// in ra 1
	
	songhichdao = unit*1000 + tens * 100 + hundreds* 10+thousands ;
	printf("so nghich dao la : %d",songhichdao);
	return 0;
	
}