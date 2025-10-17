#include <stdio.h>

int main (){
	int a ;
	int b = 0 ;
	printf ("nhap so co 4 chu so :");
	scanf ("%d",&a);
	b = (a % 10) * 1000 + ((a / 10) % 10) * 100 + ((a / 100) % 10) * 10 + (a / 1000);
	printf ("so nghich dao la :%d",b);
	return 0 ;
}
