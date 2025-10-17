#include <stdio.h>

int main (){
	printf ("nhap gia tri cua n :");
	double a , A ;
	scanf ("%lf",&a);
	
	if (a <= 1) {
		printf ("nhap lai gia tri cua n");
	}
	A = (1.0/((a-1)*a))+(1.0/(a*(a+1)))+(1.0/((a+1)*(a+2)));
	printf ("ket qua la :%.5lf",A);
	return 0;
}
