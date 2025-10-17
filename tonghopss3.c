#include <stdio.h>
#include <math.h>

int main (){
	double S ,a , b ;
	printf ("nhap so a :");
	scanf ("%lf",&a);
	printf ("nhap so b :");
	scanf ("%lf",&b);
	
	S = (sqrt(a * a + b * b) / (a+b)) + ((sqrt(a)+sqrt(b))/(a*b));
	printf ("ket qua la:%.2lf",S);
	return 0 ;
	
}
