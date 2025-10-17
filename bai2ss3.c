#include <stdio.h>

int main (){
	printf ("nhap do celsius");
	int a ;
	scanf ("%d",&a);
	double S ;
	S = a * (double)9/5+32;
	printf ("nhiet do fahrenheit %.2lf ",S);
	return 0;
}
