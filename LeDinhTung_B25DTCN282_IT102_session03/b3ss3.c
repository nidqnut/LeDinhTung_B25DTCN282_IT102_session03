#include <stdio.h>
#include <math.h>

int main(){
	float PI=3.14159;
	int r;
	printf("Nhap ban kinh :");
	scanf("%d",&r);
	float chuvi= 2.0*r*PI;
	float dientich=pow(r,2)*PI;
	printf("Chu vi hinh tron la :%.2f",chuvi);
	printf("Dien tich hinh tron la:%.2f",dientich);
	return 0;
	
} 