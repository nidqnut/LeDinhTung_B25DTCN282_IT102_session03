#include <stdio.h>
#include <math.h>

int main(){
	float a,b,S;
	printf("Nhap so a : ");
	scanf("%f",&a);
	printf("Nhap so b : ");
	scanf("%f",&b);
	
	S=sqrt(a+sqrt(b+1)) + sqrt(b+sqrt(pow(a,2)+pow(b,2)));
	printf("S = %.2f",S);
	return 0;
}