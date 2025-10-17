#include <stdio.h>
#include <math.h>

int main (){
	printf ("nhap ban kinh hinh tron");
	double r, chuvi, dientich;
	scanf("%lf",&r);
	dientich = (r*r)*M_PI;
	chuvi = 2*r*M_PI;
	printf ("chu vi la :%.2lf\n",chuvi);
	printf ("dien tich la :%.2lf",dientich);
	return 0 ;
	
	
	
}
