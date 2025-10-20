#include <stdio.h>

int main(){
	float n,A,BT1,BT2,BT3;
	printf("Nhap so nguyen duong n (n>1): ");
	scanf("%f",&n);
/*
	BT1 = 1/((n-1)*n);
	BT2 = 1/(n*(n+1));
	BT3 = 1/((n+1)*(n+2));
	A= BT1 + BT2 + BT3;
*/	
	A=(1/((n-1)*n)) + (1/(n*(n+1))) + (1/((n+1)*(n+2)));
	printf("A = %.5f",A);
	return 0;
}