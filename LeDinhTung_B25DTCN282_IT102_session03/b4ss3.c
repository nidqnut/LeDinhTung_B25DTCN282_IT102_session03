#include <stdio.h>

int main(){
	float toan;
	float van;
	float anh;
	float tong,diemtb;
	
	printf("Diem toan :");
	scanf("%f",&toan);
	
	printf("Diem van:");
	scanf("%f",&van);
	
	printf("Diem anh :");
	scanf("%f",&anh);
	
	tong = toan + van + anh;
	diemtb = tong / 3;
	
	printf("tong = %.2f\n",tong);
	printf("diemtb = %.2f",diemtb);
	
	return 0;
}