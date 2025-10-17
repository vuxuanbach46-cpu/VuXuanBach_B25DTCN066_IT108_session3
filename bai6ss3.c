#include <stdio.h>

int main (){
	double a , h ,s ; 
	printf ("nhap do dai canh day :");
	scanf ("%lf",&a);
	printf ("nhap chieu cao :");
	scanf ("%lf",&h);
	s = (a * h)/2;
	
	printf ("dien tich tam giac :%.2lf",s);
	
	return 0 ;
	
}
