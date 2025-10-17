#include <stdio.h>
#include <math.h>

int main (){
	double a ,b ,S ;
	printf ("nhap gia tri cua a :");
	scanf ("%lf",&a);
	printf ("nhap gia tri cua b :");
	scanf ("%lf",&b);
	S = sqrt(a+sqrt(b+1))+sqrt(b+sqrt(a*a+b*b));
	printf ("ket qua la :%.2lf",S);
	return 0;
	
}
