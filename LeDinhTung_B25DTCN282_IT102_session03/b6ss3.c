#include <stdio.h>

int main(){
	float canhday,chieucao;
	float dientich;
	printf("canh day = ");
	scanf("%f",&canhday);
	
	printf("chieu cao = ");
	scanf("%f",&chieucao);
	
	dientich = canhday * chieucao / 2;
	printf("dien tich hinh tam giac la : %.2f",dientich);
	
	return 0;
	
}